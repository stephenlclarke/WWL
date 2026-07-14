// This code is automatically generated in -*- C++ -*-
#ifndef _CC_Shell_h
#define _CC_Shell_h
#ifndef _CC_Composite_h
#include "WWL/Composite.h"
#endif
#include <X11/Shell.h>
class WShell : public WComposite {
public :
		DEFINE_INIT (WShell, shellWidgetClass)
		DEFINE_POPUP_INIT (WShell, shellWidgetClass)
	DEFINE_GETTER_SETTER (Depth,int,"depth")
	DEFINE_GETTER_SETTER (Colormap,void*,"colormap")
	DEFINE_GETTER_SETTER (AncestorSensitive,Boolean,"ancestorSensitive")
	DEFINE_GETTER_SETTER (AllowShellResize,Boolean,"allowShellResize")
	DEFINE_GETTER_SETTER (Geometry,char*,"geometry")
	DEFINE_GETTER_SETTER (CreatePopupChildProc,XtProc,"createPopupChildProc")
	DEFINE_GETTER_SETTER (SaveUnder,Boolean,"saveUnder")
	DEFINE_CALLBACK (PopupCallback,"popupCallback")
	DEFINE_CALLBACK (PopdownCallback,"popdownCallback")
	DEFINE_GETTER_SETTER (OverrideRedirect,Boolean,"overrideRedirect")
};
#define	NULLWShell		WShell((Widget)0)
#endif
