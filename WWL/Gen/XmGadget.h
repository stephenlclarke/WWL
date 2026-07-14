// This code is automatically generated in -*- C++ -*-
#ifndef _CC_XmGadget_h
#define _CC_XmGadget_h
#ifndef _CC_Rect_h
#include "WWL/Rect.h"
#endif
#include <Xm/Xm.h>
class WXmGadget : public WRect {
public :
		DEFINE_INIT (WXmGadget, xmGadgetClass)
	DEFINE_GETTER_SETTER (BorderWidth,Dimension,"borderWidth")
	DEFINE_GETTER_SETTER (TraversalOn,Boolean,"traversalOn")
	DEFINE_GETTER_SETTER (HighlightOnEnter,Boolean,"highlightOnEnter")
	DEFINE_GETTER_SETTER (HighlightThickness,short,"highlightThickness")
	DEFINE_GETTER_SETTER (ShadowThickness,short,"shadowThickness")
	DEFINE_GETTER_SETTER (UnitType,unsigned char,"unitType")
	DEFINE_CALLBACK (HelpCallback,"helpCallback")
	DEFINE_GETTER_SETTER (UserData,void*,"userData")
};
#define	NULLWXmGadget		WXmGadget((Widget)0)
#endif
