#!/usr/bin/env bash
# USAGE: build-toolkit.sh
# Build the X11R5 client libraries and LessTif's Xm 1.2 library in the
# disposable 32-bit Linux build image. Run in an empty work directory.
set -euo pipefail

if [[ $# -ne 0 ]]; then
    printf 'Usage: %s\n' "${0##*/}"
    case $1 in
        -h|--help) exit 0 ;;
        *) exit 2 ;;
    esac
fi

[[ $(getconf LONG_BIT) == 32 ]] || { printf 'X11R5 needs a 32-bit build.\n' >&2; exit 1; }
prefix=/opt/wwl
lib=$prefix/lib
inc=$prefix/include/X11
jobs=${JOBS:-4}

# Check the archives before extracting any files.
fetch_archive() {
    local url=$1 digest=$2 file=${1##*/}
    curl -fsSL --retry 3 "$url" -o "$file"
    printf '%s  %s\n' "$digest" "$file" | sha256sum --check
    tar xf "$file"
}

# Each library has its own source directory and object files.
build_archive() (
    local name=$1
    shift
    printf 'Building lib%s.a\n' "$name"
    printf '%s\n' "$@" | xargs -n 8 -P "$jobs" gcc "${flags[@]}" -c
    ar rcs "$lib/lib$name.a" ./*.o
)

fetch_archive https://xorg.freedesktop.org/archive/X11R5/mit-1.tar.Z \
    3a0615cce0ca0c4542ed513cad66335f293709341c24b7cd2f79f54371e98f9d
fetch_archive https://archive.debian.org/debian/pool/main/l/lesstif1-1/lesstif1-1_0.93.94.orig.tar.gz \
    56553296835f99476e26ebae091fbd38c4c38202a2f6ee9cc054e63a53748be9

cd mit
mkdir -p "$inc"/{Xaw,Xmu,extensions} "$lib"
cp include/*.h lib/{X,Xt,Xau,Xdmcp}/*.h "$inc"
cp -R include/bitmaps "$inc"
cp lib/Xaw/*.h "$inc/Xaw/"
cp lib/Xmu/*.h "$inc/Xmu/"
cp extensions/include/*.h "$inc/extensions/"

# glibc no longer exports sys_errlist. Bound the historical line readers.
sed -i '1i#include <string.h>
/char \*s = .*sys_errlist\[n\]/c\    char *s = strerror(n);' lib/X/XlibInt.c
sed -i '1i#include <string.h>
/if (errno <= sys_nerr)/,/^[[:space:]]*}/c\            params[1] = strerror(errno);' lib/Xaw/AsciiSrc.c
sed -i '1i#include <string.h>
/(errno > 0 \&\& errno < sys_nerr)/,/sys_errlist\[errno\]/c\              strerror(errno));' lib/Xaw/TextPop.c
sed -i 's/(void)gets(buf)/(void)fgets(buf, sizeof buf, stdin)/; s/XK_%s /XK_%1023s /' lib/X/util/makekeys.c
sed -i 's/fgets(buf, BUFSIZ, fp)/fgets(buf, sizeof buf, fp)/' lib/X/Xsi/XLocalIM.c

flags=(-std=gnu89 -fcommon -O1 "-I$prefix/include" -I. -IXsi -DUNIXCONN
       -DTCPCONN -D_GNU_SOURCE -include time.h "-I$inc" "-I$inc/extensions" -DLOCAL_IM)
(
    cd lib/X
    gcc "${flags[@]}" util/makekeys.c -o makekeys
    ./makekeys < ../../include/keysymdef.h >ks_tables.h
    build_archive X11 ./*.c Xsi/X*.c Xsi/ProtoFlt.c ../Xau/{AuDispose,AuGetBest,AuFileName,AuRead}.c
)
(cd extensions/lib && build_archive Xext ./*.c)
(cd lib/Xt && build_archive Xt ./*.c)
(cd lib/Xmu && build_archive Xmu ./*.c)
(cd lib/Xaw && build_archive Xaw ./*.c)

# Make implicit int explicit for C++ consumers of the R5 headers.
sed -i -E 's/^extern[[:space:]]+(X[A-Za-z_0-9]*[[:space:]]*\()/extern int \1/' "$inc"/{Xlib,Xutil,Xresource}.h
mkdir -p "$lib/X11/nls"
cp lib/X/{XKeysymDB,XErrorDB,Xcms.txt} "$lib/X11/"
cp -R lib/nls/Xsi/. "$lib/X11/nls/"

cd ../lesstif-0.93.94
cp /usr/share/misc/{config.guess,config.sub} .
CPPFLAGS="-I$prefix/include" LDFLAGS="-L$lib" CFLAGS="-O1 -std=gnu89 -fcommon" \
    ./configure --prefix="$prefix" --x-includes="$prefix/include" --x-libraries="$lib" \
    --disable-build-20 --disable-build-21 --enable-build-12 --disable-dependency-tracking \
    --disable-debug --enable-static --disable-shared
make -C include
make -j"$jobs" -C lib/Xm
cp lib/Xm/.libs/libXm.a "$lib/"
mkdir -p "$prefix/include/Xm"
cp include/Motif-1.2/Xm/*.h "$prefix/include/Xm/"
