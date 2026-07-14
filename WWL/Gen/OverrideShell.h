// This code is automatically generated in -*- C++ -*-
#ifndef _CC_OverrideShell_h
#define _CC_OverrideShell_h
#ifndef _CC_Shell_h
#include "WWL/Shell.h"
#endif
#include <X11/Shell.h>
class WOverrideShell : public WShell {
public :
		DEFINE_INIT (WOverrideShell, overrideShellWidgetClass)
		DEFINE_POPUP_INIT (WOverrideShell, overrideShellWidgetClass)
	DEFINE_GETTER_SETTER (OverrideRedirect,Boolean,"overrideRedirect")
	DEFINE_GETTER_SETTER (SaveUnder,Boolean,"saveUnder")
};
#define	NULLWOverrideShell		WOverrideShell((Widget)0)
#endif
