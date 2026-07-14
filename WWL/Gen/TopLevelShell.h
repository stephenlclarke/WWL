// This code is automatically generated in -*- C++ -*-
#ifndef _CC_TopLevelShell_h
#define _CC_TopLevelShell_h
#ifndef _CC_VendorShell_h
#include "WWL/VendorShell.h"
#endif
#include <X11/Shell.h>
class WTopLevelShell : public WVendorShell {
public :
		DEFINE_INIT (WTopLevelShell, topLevelShellWidgetClass)
		DEFINE_POPUP_INIT (WTopLevelShell, topLevelShellWidgetClass)
	DEFINE_GETTER_SETTER (IconName,char*,"iconName")
	DEFINE_GETTER_SETTER (Iconic,Boolean,"iconic")
};
#define	NULLWTopLevelShell		WTopLevelShell((Widget)0)
#endif
