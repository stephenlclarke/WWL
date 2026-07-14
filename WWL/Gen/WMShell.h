// This code is automatically generated in -*- C++ -*-
#ifndef _CC_WMShell_h
#define _CC_WMShell_h
#ifndef _CC_Shell_h
#include "WWL/Shell.h"
#endif
#include <X11/Shell.h>
class WWMShell : public WShell {
public :
		DEFINE_INIT (WWMShell, wmShellWidgetClass)
		DEFINE_POPUP_INIT (WWMShell, wmShellWidgetClass)
	DEFINE_GETTER_SETTER (Title,char*,"title")
	DEFINE_GETTER_SETTER (WmTimeout,int,"wmTimeout")
	DEFINE_GETTER_SETTER (Waitforwm,Boolean,"waitforwm")
	DEFINE_GETTER_SETTER (Transient,Boolean,"transient")
	DEFINE_GETTER_SETTER (MinWidth,int,"minWidth")
	DEFINE_GETTER_SETTER (MinHeight,int,"minHeight")
	DEFINE_GETTER_SETTER (MaxWidth,int,"maxWidth")
	DEFINE_GETTER_SETTER (MaxHeight,int,"maxHeight")
	DEFINE_GETTER_SETTER (WidthInc,int,"widthInc")
	DEFINE_GETTER_SETTER (HeightInc,int,"heightInc")
	DEFINE_GETTER_SETTER (MinAspectX,int,"minAspectX")
	DEFINE_GETTER_SETTER (MinAspectY,int,"minAspectY")
	DEFINE_GETTER_SETTER (MaxAspectX,int,"maxAspectX")
	DEFINE_GETTER_SETTER (MaxAspectY,int,"maxAspectY")
	DEFINE_GETTER_SETTER (Input,Boolean,"input")
	DEFINE_GETTER_SETTER (InitialState,int,"initialState")
	DEFINE_GETTER_SETTER (IconPixmap,Pixmap,"iconPixmap")
	DEFINE_GETTER_SETTER (IconWindow,Widget,"iconWindow")
	DEFINE_GETTER_SETTER (IconX,int,"iconX")
	DEFINE_GETTER_SETTER (IconY,int,"iconY")
	DEFINE_GETTER_SETTER (IconMask,Pixmap,"iconMask")
	DEFINE_GETTER_SETTER (WindowGroup,Widget,"windowGroup")
};
#define	NULLWWMShell		WWMShell((Widget)0)
#endif
