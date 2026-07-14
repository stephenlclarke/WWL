// This code is automatically generated in -*- C++ -*-
#ifndef _CC_XmPrimitive_h
#define _CC_XmPrimitive_h
#ifndef _CC_Core_h
#include "WWL/Core.h"
#endif
#include <Xm/Xm.h>
class WXmPrimitive : public WCore {
public :
		DEFINE_INIT (WXmPrimitive, xmPrimitiveWidgetClass)
	DEFINE_GETTER_SETTER (Foreground,Pixel,"foreground")
	DEFINE_GETTER_SETTER (Background,Pixel,"background")
	DEFINE_GETTER_SETTER (BackgroundPixmap,Pixmap,"backgroundPixmap")
	DEFINE_GETTER_SETTER (BorderWidth,Dimension,"borderWidth")
	DEFINE_GETTER_SETTER (TraversalOn,Boolean,"traversalOn")
	DEFINE_GETTER_SETTER (HighlightOnEnter,Boolean,"highlightOnEnter")
	DEFINE_GETTER_SETTER (UnitType,unsigned char,"unitType")
	DEFINE_GETTER_SETTER (HighlightThickness,short,"highlightThickness")
	DEFINE_GETTER_SETTER (HighlightColor,Pixel,"highlightColor")
	DEFINE_GETTER_SETTER (HighlightPixmap,Pixmap,"highlightPixmap")
	DEFINE_GETTER_SETTER (ShadowThickness,short,"shadowThickness")
	DEFINE_GETTER_SETTER (TopShadowColor,Pixel,"topShadowColor")
	DEFINE_GETTER_SETTER (TopShadowPixmap,Pixmap,"topShadowPixmap")
	DEFINE_GETTER_SETTER (BottomShadowColor,Pixel,"bottomShadowColor")
	DEFINE_GETTER_SETTER (BottomShadowPixmap,Pixmap,"bottomShadowPixmap")
	DEFINE_CALLBACK (HelpCallback,"helpCallback")
	DEFINE_GETTER_SETTER (UserData,void*,"userData")
};
#define	NULLWXmPrimitive		WXmPrimitive((Widget)0)
#endif
