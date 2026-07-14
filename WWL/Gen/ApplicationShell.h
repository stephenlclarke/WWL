// This code is automatically generated in -*- C++ -*-
#ifndef _CC_ApplicationShell_h
#define _CC_ApplicationShell_h
#ifndef _CC_TopLevelShell_h
#include "WWL/TopLevelShell.h"
#endif
#include <X11/Shell.h>
class WApplicationShell : public WTopLevelShell {
public :
		DEFINE_INIT (WApplicationShell, applicationShellWidgetClass)
		DEFINE_POPUP_INIT (WApplicationShell, applicationShellWidgetClass)
	DEFINE_GETTER_SETTER (Argc,int,"argc")
	DEFINE_GETTER_SETTER (Argv,void*,"argv")
};
#define	NULLWApplicationShell		WApplicationShell((Widget)0)
#endif
