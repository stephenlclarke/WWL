<!-- markdownlint-disable MD013 MD033 -->

# Widget Wrapper Library 1.2

<p>
  <img align="left" hspace="20" src="../docs/images/wwl.png" width="200" alt="The View menu in WWL’s TryWindow example" />
  <a href="#requirements"><img alt="Platform: Linux i386" src="https://img.shields.io/badge/Linux-i386-lightgrey?logo=linux" /></a>
  <a href="#requirements"><img alt="X11R5 and Xm 1.2" src="https://img.shields.io/badge/X11R5-Xm%201.2-lightgrey?logo=x.org" /></a>
  <a href="https://github.com/stephenlclarke/WWL/actions/workflows/ci.yml?query=branch%3Amain"><img alt="CI" src="https://github.com/stephenlclarke/WWL/actions/workflows/ci.yml/badge.svg?branch=main" /></a>
  <a href="../LICENSE"><img alt="WWL licence" src="https://img.shields.io/badge/License-MIT-blue.svg" /></a>
</p>

<p>
  <a href="https://sonarcloud.io/summary/new_code?id=stephenlclarke_WWL"><img alt="Quality Gate Status" src="https://sonarcloud.io/api/project_badges/measure?project=stephenlclarke_WWL&amp;metric=alert_status" /></a>
  <a href="https://sonarcloud.io/summary/new_code?id=stephenlclarke_WWL"><img alt="Coverage" src="https://sonarcloud.io/api/project_badges/measure?project=stephenlclarke_WWL&amp;metric=coverage" /></a>
  <a href="https://sonarcloud.io/summary/new_code?id=stephenlclarke_WWL"><img alt="Bugs" src="https://sonarcloud.io/api/project_badges/measure?project=stephenlclarke_WWL&amp;metric=bugs" /></a>
  <a href="https://sonarcloud.io/summary/new_code?id=stephenlclarke_WWL"><img alt="Code Smells" src="https://sonarcloud.io/api/project_badges/measure?project=stephenlclarke_WWL&amp;metric=code_smells" /></a>
  <a href="https://sonarcloud.io/summary/new_code?id=stephenlclarke_WWL"><img alt="Security Rating" src="https://sonarcloud.io/api/project_badges/measure?project=stephenlclarke_WWL&amp;metric=security_rating" /></a>
  <a href="https://sonarcloud.io/summary/new_code?id=stephenlclarke_WWL"><img alt="Maintainability Rating" src="https://sonarcloud.io/api/project_badges/measure?project=stephenlclarke_WWL&amp;metric=sqale_rating" /></a>
  <a href="https://sonarcloud.io/summary/new_code?id=stephenlclarke_WWL"><img alt="Duplicated Lines" src="https://sonarcloud.io/api/project_badges/measure?project=stephenlclarke_WWL&amp;metric=duplicated_lines_density" /></a>
  <a href="https://sonarcloud.io/summary/new_code?id=stephenlclarke_WWL"><img alt="Lines of Code" src="https://sonarcloud.io/api/project_badges/measure?project=stephenlclarke_WWL&amp;metric=ncloc" /></a>
  <a href="https://sonarcloud.io/summary/new_code?id=stephenlclarke_WWL"><img alt="Reliability Rating" src="https://sonarcloud.io/api/project_badges/measure?project=stephenlclarke_WWL&amp;metric=reliability_rating" /></a>
  <a href="https://sonarcloud.io/summary/new_code?id=stephenlclarke_WWL"><img alt="Vulnerabilities" src="https://sonarcloud.io/api/project_badges/measure?project=stephenlclarke_WWL&amp;metric=vulnerabilities" /></a>
  <a href="https://sonarcloud.io/summary/new_code?id=stephenlclarke_WWL"><img alt="Technical Debt" src="https://sonarcloud.io/api/project_badges/measure?project=stephenlclarke_WWL&amp;metric=sqale_index" /></a>
</p>

<p>
  <img alt="Repo Visitors" src="https://visitor-badge.laobi.icu/badge?page_id=stephenlclarke.WWL" />
</p>
<br clear="left" />

---

WWL wraps X Toolkit (Xt) widgets in C++ classes. It generates the classes
from the widget resources in the linked toolkit. You can set resources,
register callbacks and lay out Motif widgets with `<<` and `>>`.

## Requirements

Use Make and Docker with support for `linux/386`. The first build needs
internet access. The [toolkit build](../tools/build-toolkit.sh) checks
both source archives against their SHA-256 hashes and builds the client
libraries in a 32-bit Debian container.

- [X11R5](https://xorg.freedesktop.org/archive/X11R5/) supplies Xlib, Xt, Xext, Xmu and the Athena widgets (Xaw).
- [LessTif 0.93.94](https://archive.debian.org/debian/pool/main/l/lesstif1-1/) supplies the Motif 1.2 API (Xm). The build uses LessTif’s 1.2 configuration.

## Build and test

From the repository root, run `make` to build both libraries and all four
examples. To build and run the tests in one step, use

```sh
make check
```

The tests run on a private Xvfb display. They check the toolkit versions,
compile both sets of headers, verify widget positions after resizing and
exercise all four programs. You do not need a desktop X server for the tests.

Each toolkit has its own `libWWL.a` and `include/WWL/` directory under
`build/motif/` or `build/athena/`. Use the headers and library from the
same directory. The build leaves the original [generated headers](../WWL/Gen)
and [toolkit snapshots](../include) intact. Run `make clean` to remove the
build outputs and keep the cached Docker image.

## Examples

| Program | What to try |
| --- | --- |
| [`build/motif/sample`](../WWL/sample.cc) | Click the button to change its label. Click again to exit. |
| [`build/motif/sample.wwl`](../WWL/sample.wwl.cc) | Try the same interaction with a C++ member function as the callback. |
| [`build/athena/sample.xaw`](../WWL/sample.xaw.cc) | Try the Athena version of the button. |
| [`build/motif/trywin`](../WWL/example/trywin.cc) | Explore the menus and drawing tools. Press Ctrl+Q and confirm to exit. |

On a Linux desktop with a local X11 display and an Xauthority file, run
an example from the build image with

```sh
docker run --rm --platform linux/386 --user "$(id -u):$(id -g)" \
  --hostname "$(hostname)" -e DISPLAY -e XAUTHORITY=/tmp/wwl-xauth \
  -v "${XAUTHORITY:-$HOME/.Xauthority}:/tmp/wwl-xauth:ro" \
  -v /tmp/.X11-unix:/tmp/.X11-unix:ro -v "$PWD/build:/build:ro" \
  wwl:x11r5 /build/motif/trywin
```

## Laying out Motif widgets

Include `<WWL/Attach.h>` and use WWL wrappers for children of the same
`XmForm`. Position the first widget as usual. Each attachment returns
the second widget, so the next attachment starts there.

- `a << b` places `b` directly below `a` and aligns their left edges.
- `a >> b` places `b` directly to the right of `a` and aligns their top edges.
- `a << 10 << b` leaves 10 pixels between the bottom of `a` and the top of `b`.
- `a >> 10 >> b` leaves 10 pixels between the right of `a` and the left of `b`.

```cpp
a << 10 << b << c << 4 << d << e;  // Gaps of 10, 0, 4 and 0 pixels.
b >> 10 >> f >> g << 6 << h;       // A row with h six pixels below g.
```

A gap applies to one attachment. Omit it for zero spacing. Motif keeps
the gaps and alignment when a widget changes size.

## Code quality

[CI](workflows/ci.yml) runs `make check` on pushes to `main` and on pull
requests. Run `make coverage` with gcovr installed to write
`build/coverage.xml`. To update the [SonarQube results](https://sonarcloud.io/summary/new_code?id=stephenlclarke_WWL)
from a clean checkout, install SonarScanner CLI, curl and jq, set
`SONAR_TOKEN` in your environment and run `make sonar`. The analysis uses
the current commit SHA as the project version.

## Original platforms

[![Platform: HP-UX 6.5 · 7.0](https://img.shields.io/badge/hp-HP--UX%206.5%20%C2%B7%207.0-lightgrey?logo=data%3Aimage%2Fsvg%2Bxml%3Bbase64%2CPHN2ZyB4bWxucz0iaHR0cDovL3d3dy53My5vcmcvMjAwMC9zdmciIHZpZXdCb3g9IjAgMCAxNiAxNiI%2BPHBhdGggc3Ryb2tlPSJ3aGl0ZSIgZmlsbD0ibm9uZSIgc3Ryb2tlLXdpZHRoPSIyIiBkPSJNMSAzbDUgNS01IDVtNiAwaDgiLz48L3N2Zz4%3D)](../README)
[![Platform: SunOS 4.0.3](https://img.shields.io/badge/sun-SunOS%204.0.3-lightgrey?logo=data%3Aimage%2Fsvg%2Bxml%3Bbase64%2CPHN2ZyB4bWxucz0iaHR0cDovL3d3dy53My5vcmcvMjAwMC9zdmciIHZpZXdCb3g9IjAgMCAxNiAxNiI%2BPHBhdGggc3Ryb2tlPSJ3aGl0ZSIgZmlsbD0ibm9uZSIgc3Ryb2tlLXdpZHRoPSIyIiBkPSJNMSAzbDUgNS01IDVtNiAwaDgiLz48L3N2Zz4%3D)](../README)
[![Platform: Ultrix 4.0](https://img.shields.io/badge/dec-Ultrix%204.0-lightgrey?logo=data%3Aimage%2Fsvg%2Bxml%3Bbase64%2CPHN2ZyB4bWxucz0iaHR0cDovL3d3dy53My5vcmcvMjAwMC9zdmciIHZpZXdCb3g9IjAgMCAxNiAxNiI%2BPHBhdGggc3Ryb2tlPSJ3aGl0ZSIgZmlsbD0ibm9uZSIgc3Ryb2tlLXdpZHRoPSIyIiBkPSJNMSAzbDUgNS01IDVtNiAwaDgiLz48L3N2Zz4%3D)](../README)

The [original README](../README) records the systems tested in 1991.
See the [SunOS notes](../README.SUN) and [Ultrix notes](../README.ULTRIX)
for details of those builds.

## Licence

The [MIT licence](../LICENSE) covers the original WWL code and documentation.
The third-party headers retain their own licence notices.
