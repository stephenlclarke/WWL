# Makefile for WWL-1.1, made by jdf@lri.lri.fr
#
# Read the Makefile and configure it depending on what you want and
# what compiler/system you have.
# The choices are:
#  Motif 1.0 (imply X11R3)
#  Motif 1.1 (imply X11R4)
#  Athena (imply X11R4)
#
# The distribution is set up for Motif 1.1 with the gnu compilers.

# Put here the directory where WWL is installed
         HOME = /users/ihm/jdf/WWL-1.1

          TOP = $(HOME)

      MACHDIR = 
         SHELL = /bin/sh
         MAKE = make
# put here your favorite C compiler
           CC = gcc
# The next line for HPUX
#           CC = cc +Ns4000
# Plain c compiler
#           CC = cc

# put here your favorite C++ compiler
          CXX = g++
# On sun, the standard c preprocessor explodes on include files
# use the gnu cpp and eventually gnu compiler
#          CXX = cppC=/usr/local/lib/GNU/cpp ccC=/usr/local/bin/gcc CC2 -DSHARP_CATENATE
# Plain C++ compiler
#          CXX = CC2
#          CXX = cppC=/usr/local/lib/GNU/cpp CC2 -DSHARP_CATENATE

# this is the program used to link, usually, the same as CXX
#           LD = g++
           LDXX = $(CXX)
           LD  = $(CC)

       SFLAGS =
       LFLAGS = -bu

# we put the library here at the end
       LOCLIB = $(TOP)/lib

# we put the final include files here, under the WWL directory
      LOCINCL = $(TOP)/include

# if you use the gnu C compiler, define here where this makefile
# should expect to find the compilation utilities.
# On machines using gnu and COFF encapsulation, define GNUBIN
# correctly.
#       GNUBIN = /usr/local/bin/GNU/gnu-
#       GNUBIN = 
       RANLIB = $(GNUBIN)ranlib
      COPYLIB = $(GNUBIN)ranlib -t
      RRANLIB = $(GNUBIN)ranlib
           AR = $(GNUBIN)ar

      INSTALL = /usr/local/bin/install

# This is the system dependant flags for compilation, put
# -DSYSV for a system V system and nothing for a bsd 4.?
# system.
       SFLAGS = -DSYSV

# This is the system dependant lib
         SLIB = -lPW

# Define this if the X include files are not in /usr/include
#      XINCLUDE = -I/usr/include/X11r4
# For motif-1.0, use the supplied include files defined below
      XINCLUDE = -I../include/motif-1.0 -I../include
#       XINCLUDE =-I/users/ihm/avis/WORK/SRC/include/motif-1.1/X11

# Define X_VERSION to 3 or 4 depending on your version of X11 and
# the version of motif you have. Define it to 3 if you use motif 1.0 and
# to 4 for motif-1.1

#      X_VERSION = 4
      X_VERSION = 3

      CXXFLAGS = -I. -I.. $(XINCLUDE) -DXTFUNCPROTO
#      CFLAGS = -I. -I.. $(XINCLUDE)
      CFLAGS = -I. -I.. $(XINCLUDE) -D_NO_PROTO

# Define this to the target toolkit you want to have
#      TARGETTK = -DATHENA
      TARGETTK = -DMOTIF

# Uncomment the next for ATHENA, comment it for MOTIF
#          OBJ = Composite.o wcallback.o
#          SRC = Composite.cc wcallback.cc
#          HDR = wwl.h wcallback.h UnNamedObj.h
#         LLIB =  -L /usr/local/lib -lXaw -lXmu -lXt -lXext -lX11 -lm
#         LLIB =  -L/usr/local/lib/GNU/X11r4 -lXaw -lXmu -lXt -lXext -lX11 -lm
# Uncomment the next for MOTIF, comment it for ATHENA
           OBJ = Attach.o Composite.o menu.o radiobox.o wcallback.o
           SRC = Attach.cc Composite.cc menu.cc radiobox.cc wcallback.cc
           HDR = Attach.h wwl.h menu.h radiobox.h wargs.h wcallback.h xmstring.h UnNamedObj.h
#          LLIB = -L/users/ihm2/pa/x11/motif_1.1/lib/Xm -L/users/ihm2/pa/x11/motif_1.1/lib/Xt -L/users/ihm2/pa/x11/motif_1.1/lib/X11 -lXm -lXt -lX11
#           LLIB =  -lXm -lXt -lX11
           LLIB =  -L/tmp/libR3gnu -lXm -lXt -lX11
#         LDFLAGS = -Bstatic
         LDFLAGS =

         LIBS = $(LOCLIB)/libWWL.a

.SUFFIXES :
.SUFFIXES : .cc .c .h .o

.cc.o:
	$(CXX) -c -o $*.o $(SFLAGS) $(CXXFLAGS) $*.cc

.c.o:
	$(CC) -c -o $*.o $(SFLAGS) $(CFLAGS) $*.c

all	:  GenWIDGET GenHEADERS $(LOCLIB)/libWWL.a libWWL.a incdir

incdir:
	rm -rf $(LOCINCL)/WWL
	-mkdir $(LOCINCL)/WWL
	cp $(HDR) $(LOCINCL)/WWL
	cp Gen/*  $(LOCINCL)/WWL

GenHEADERS:
	rm -f WWL
	rm -f Gen/*
	ln -s Gen WWL
	./GenWIDGET

GenWIDGET :  GenWIDGET.o
	$(LD) $(LDFLAGS) -o GenWIDGET  GenWIDGET.o  $(LLIB) $(SLIB)

clean::
	rm -f  GenWIDGET.o

wipe::
	rm -f  GenWIDGET.o GenWIDGET;

# Uncomment the next lines for ATHENA, comment them for MOTIF
#sample :  sample.xaw.o libWWL.a
#	$(LDXX) $(LDFLAGS) -o sample  sample.xaw.o libWWL.a $(LLIB) $(SLIB)
#
#clean::
#	rm -f  sample.xaw.o
#
#wipe::
#	rm -f  sample.xaw.o sample
#
#wwl.h:	wwl.generic.h
#	sed -e 's/^#if MOTIF/#if 0/'  wwl.generic.h > wwl.h
#

# Uncomment the next lines for MOTIF, comment them for ATHENA
sample :  sample.o libWWL.a
	$(LDXX) $(LDFLAGS) -o sample  sample.o libWWL.a $(LLIB) $(SLIB)
sample.wwl :  sample.wwl.o libWWL.a
	$(LDXX) $(LDFLAGS) -o sample.wwl  sample.wwl.o libWWL.a $(LLIB) $(SLIB)

clean::
	rm -f  sample.o sample.wwl.o
wipe::
	rm -f  sample.o sample sample.wwl.o sample.wwl;
wwl.h:	wwl.generic.h
	sed -e 's/^#if MOTIF/#if 1/'  wwl.generic.h > wwl.h


$(OBJ):	wwl.h
Attach.o: Attach.h

# Test WObject with system Motif and Xt. Skip the unused WComposite
# wrapper, which requires the X11R3 header X11/WindowObj.h.
check-attach: wwl.h
	@set -e; build=$$(mktemp -d ./check-attach.XXXXXX); trap 'rm -rf "$$build"' EXIT; \
	$(MAKE) incdir LOCINCL="$$build"; \
	$(CXX) $(CPPFLAGS) -I"$$build" -D_CONST_X_STRING -D_CC_Composite_h \
		Attach.cc tests/attach.cc -o "$$build/attach" -lXm -lXt -lX11; \
	"$$build/attach"

wipe::
	rm -f wwl.h

$(LOCLIB)/libWWL.a :  libWWL.a
	cp  libWWL.a $(LOCLIB)/libWWL.a
	$(COPYLIB) $(LOCLIB)/libWWL.a

libWWL.a :  $(OBJ)
	rm -f libWWL.a
	$(AR) q libWWL.a  $(OBJ)
	$(RANLIB) libWWL.a

clean::
	rm -f  $(OBJ)

wipe::
	rm -f  $(OBJ) libWWL.a


GenWIDGET.o:	GenWIDGET.c
	$(CC) -c $(SFLAGS) $(CFLAGS) $(TARGETTK) -o GenWIDGET.o GenWIDGET.c

example:	trywin

trywin:	trywin.o
	$(LDXX) $(LDFLAGS) -o trywin  trywin.o libWWL.a $(LLIB) $(SLIB)

trywin.o:	example/trywin.cc
	$(CXX) -c -o trywin.o $(SFLAGS) $(CXXFLAGS) example/trywin.cc
	

clean::
	rm -f example/trywin.o

wipe::
	rm -f example/trywin.o trywin

clean::
	rm -f $(CLEAN) core *.bak *.old

wipe::
	rm -f $(CLEAN) $(WIPE) core *.bak *.old

