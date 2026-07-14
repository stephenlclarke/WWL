// This code is automatically generated in -*- C++ -*-
#ifndef _CC_TransientShell_h
#define _CC_TransientShell_h
#ifndef _CC_VendorShell_h
#include "WWL/VendorShell.h"
#endif
#include <X11/Shell.h>
class WTransientShell : public WVendorShell {
public :
		DEFINE_INIT (WTransientShell, transientShellWidgetClass)
		DEFINE_POPUP_INIT (WTransientShell, transientShellWidgetClass)
	DEFINE_GETTER_SETTER (Transient,Boolean,"transient")
	DEFINE_GETTER_SETTER (SaveUnder,Boolean,"saveUnder")
};
#define	NULLWTransientShell		WTransientShell((Widget)0)
#endif
