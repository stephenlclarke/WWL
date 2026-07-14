// This code is automatically generated in -*- C++ -*-
#ifndef _CC_XmManager_h
#define _CC_XmManager_h
#ifndef _CC_Constraint_h
#include "WWL/Constraint.h"
#endif
#include <Xm/Xm.h>
class WXmManager : public WConstraint {
public :
		DEFINE_INIT (WXmManager, xmManagerWidgetClass)
	DEFINE_GETTER_SETTER (Foreground,Pixel,"foreground")
	DEFINE_GETTER_SETTER (Background,Pixel,"background")
	DEFINE_GETTER_SETTER (BackgroundPixmap,Pixmap,"backgroundPixmap")
	DEFINE_GETTER_SETTER (BorderWidth,Dimension,"borderWidth")
	DEFINE_GETTER_SETTER (HighlightColor,Pixel,"highlightColor")
	DEFINE_GETTER_SETTER (HighlightPixmap,Pixmap,"highlightPixmap")
	DEFINE_GETTER_SETTER (UnitType,unsigned char,"unitType")
	DEFINE_GETTER_SETTER (ShadowThickness,short,"shadowThickness")
	DEFINE_GETTER_SETTER (TopShadowColor,Pixel,"topShadowColor")
	DEFINE_GETTER_SETTER (TopShadowPixmap,Pixmap,"topShadowPixmap")
	DEFINE_GETTER_SETTER (BottomShadowColor,Pixel,"bottomShadowColor")
	DEFINE_GETTER_SETTER (BottomShadowPixmap,Pixmap,"bottomShadowPixmap")
	DEFINE_CALLBACK (HelpCallback,"helpCallback")
	DEFINE_GETTER_SETTER (UserData,void*,"userData")
};
#define	NULLWXmManager		WXmManager((Widget)0)
class CXmManager : public CConstraint {
public :
		DEFINE_CINIT(CXmManager, xmManagerWidgetClass)
};
#endif
