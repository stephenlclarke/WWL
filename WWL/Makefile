# Use independent class tables and header trees for Motif and Athena.
SDK ?= /opt/wwl
BUILD ?= build
TOOLKIT ?= motif
OUT = $(BUILD)/$(TOOLKIT)
INCLUDE = $(OUT)/include
LIB = $(OUT)/libWWL.a
GEN = $(OUT)/GenWIDGET
STAMP = $(OUT)/headers.stamp

CFLAGS ?= -O2 -Wall -std=gnu11
CXXFLAGS ?= -O2 -Wall -std=c++11
CPPFLAGS += -I$(INCLUDE) -isystem $(SDK)/include
LDFLAGS += -L$(SDK)/lib
LDLIBS = $(WIDGET_LIB) -lXmu -lXt -lXext -lX11 -lm
HEADERS = UnNamedObj.h wcallback.h wargs.h
OBJECTS = Object.o Composite.o wargs.o wcallback.o

ifeq ($(TOOLKIT),athena)
WIDGET_LIB = -lXaw
DEFINES = -DATHENA
MOTIF = 0
PROGRAMS = sample.xaw
else ifeq ($(TOOLKIT),motif)
WIDGET_LIB = -lXm
DEFINES = -DMOTIF
MOTIF = 1
HEADERS += Attach.h menu.h radiobox.h xmstring.h
OBJECTS += Attach.o menu.o radiobox.o XmText.o
PROGRAMS = sample sample.wwl trywin
else
$(error TOOLKIT must be motif or athena)
endif

.PHONY: all library examples athena check check-attach check-headers check-method clean
.DELETE_ON_ERROR:

all: library examples $(OUT)/GenMETHOD
.PHONY: $(PROGRAMS) GenMETHOD GenWIDGET libWWL.a
$(PROGRAMS): %: $(OUT)/%
GenMETHOD: $(OUT)/GenMETHOD
GenWIDGET: $(GEN)
libWWL.a: $(LIB)
library: $(LIB)
examples: $(addprefix $(OUT)/,$(PROGRAMS))

ifeq ($(TOOLKIT),motif)
all: athena
athena:
	$(MAKE) TOOLKIT=athena library examples
endif

$(OUT):
	mkdir -p $@

$(GEN): GenWIDGET.c defs/GenWIDGET.def Makefile | $(OUT)
	$(CC) $(CPPFLAGS) $(CFLAGS) $(DEFINES) $< $(LDFLAGS) $(LDLIBS) -o $@

$(OUT)/GenMETHOD: GenMETHOD.c | $(OUT)
	$(CC) $(CFLAGS) $< -o $@

$(STAMP): $(GEN) $(HEADERS) wwl.generic.h $(wildcard defs/*.def defs/*.cdef defs/*.typ defs/*.ext)
	rm -rf $(INCLUDE)/WWL
	mkdir -p $(INCLUDE)/WWL
	cp $(HEADERS) $(INCLUDE)/WWL/
	sed 's/^#if MOTIF/#if $(MOTIF)/' wwl.generic.h > $(INCLUDE)/WWL/wwl.h
	$(GEN) $(INCLUDE)/WWL
	touch $@

$(OUT)/%.o: %.cc $(STAMP)
	$(CXX) $(CPPFLAGS) $(CXXFLAGS) -c $< -o $@

$(LIB): $(addprefix $(OUT)/,$(OBJECTS))
	rm -f $@
	$(AR) rcs $@ $^

$(OUT)/trywin: example/trywin.cc example/trywin.h example/tools.def $(LIB)
	$(CXX) $(CPPFLAGS) $(CXXFLAGS) $< $(LIB) $(LDFLAGS) $(LDLIBS) -o $@

$(OUT)/sample $(OUT)/sample.wwl $(OUT)/sample.xaw: $(OUT)/%: %.cc $(LIB)
	$(CXX) $(CPPFLAGS) $(CXXFLAGS) $< $(LIB) $(LDFLAGS) $(LDLIBS) -o $@

$(OUT)/%-test: tests/%.cc $(LIB)
	$(CXX) $(CPPFLAGS) $(CXXFLAGS) $< $(LIB) $(LDFLAGS) $(LDLIBS) -o $@

check-headers: $(STAMP)
	@for h in $(INCLUDE)/WWL/*.h; do printf '#include <WWL/%s>\n' "$${h##*/}"; done > $(OUT)/headers.cc
	$(CXX) $(CPPFLAGS) $(filter-out --coverage,$(CXXFLAGS)) -fsyntax-only -x c++ $(OUT)/headers.cc $(INCLUDE)/WWL/*.h

check-attach: $(OUT)/attach-test
	$(OUT)/attach-test

check-method: $(OUT)/GenMETHOD
	@# Reject incomplete, empty and oversized names before the valid declaration.
	printf '%s\n' 'typedef struct _NoClass *Unrelated;' 'typedef struct _Empty *WidgetClass;' \
		"typedef struct _Long *$$(printf '%0100d' 0)WidgetClass;" \
		'typedef struct _XmTextClassRec *XmTextWidgetClass;' \
		'#if defined(__cplusplus) || defined(c_plusplus)' 'extern "C" {' '#endif' \
		'extern void XmTextSetMaxLength(Widget w, int len);' | \
		$< | grep -F 'XmTextSetMaxLength (widget, len);'

check: all check-headers check-method check-attach $(OUT)/wrappers-test
	$(OUT)/wrappers-test
	$(MAKE) TOOLKIT=athena check-headers
	tests/examples.sh "$(BUILD)"

clean:
	rm -rf "$(BUILD)/motif" "$(BUILD)/athena"
