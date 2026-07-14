// This code is automatically generated in -*- C++ -*-
#ifndef _CC_XmMenuShell_h
#define _CC_XmMenuShell_h
#ifndef _CC_OverrideShell_h
#include "WWL/OverrideShell.h"
#endif
#include <Xm/MenuShell.h>
class WXmMenuShell : public WOverrideShell {
public :
		DEFINE_INIT (WXmMenuShell, xmMenuShellWidgetClass)
		DEFINE_POPUP_INIT (WXmMenuShell, xmMenuShellWidgetClass)
	DEFINE_GETTER_SETTER (SaveUnder,Boolean,"saveUnder")
	DEFINE_GETTER_SETTER (AllowShellResize,Boolean,"allowShellResize")
};
#define	NULLWXmMenuShell		WXmMenuShell((Widget)0)
#endif
