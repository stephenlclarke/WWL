// This code is automatically generated in -*- C++ -*-
#ifndef _CC_VendorShell_h
#define _CC_VendorShell_h
#ifndef _CC_WMShell_h
#include "WWL/WMShell.h"
#endif
#include <X11/Vendor.h>
class WVendorShell : public WWMShell {
public :
		DEFINE_INIT (WVendorShell, vendorShellWidgetClass)
		DEFINE_POPUP_INIT (WVendorShell, vendorShellWidgetClass)
	DEFINE_GETTER_SETTER (Input,Boolean,"input")
	DEFINE_GETTER_SETTER (ShellUnitType,unsigned char,"shellUnitType")
	DEFINE_GETTER_SETTER (DeleteResponse,unsigned char,"deleteResponse")
	DEFINE_GETTER_SETTER (KeyboardFocusPolicy,unsigned char,"keyboardFocusPolicy")
	DEFINE_CALLBACK (FocusPolicyChanged,"focusPolicyChanged")
	DEFINE_GETTER_SETTER (MwmDecorations,int,"mwmDecorations")
	DEFINE_GETTER_SETTER (MwmFunctions,int,"mwmFunctions")
	DEFINE_GETTER_SETTER (MwmInputMode,int,"mwmInputMode")
	DEFINE_GETTER_SETTER (MwmMenu,char*,"mwmMenu")
};
#define	NULLWVendorShell		WVendorShell((Widget)0)
#endif
