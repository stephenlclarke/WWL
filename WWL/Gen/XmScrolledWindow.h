// This code is automatically generated in -*- C++ -*-
#ifndef _CC_XmScrolledWindow_h
#define _CC_XmScrolledWindow_h
#ifndef _CC_XmManager_h
#include "WWL/XmManager.h"
#endif
#include <Xm/ScrolledW.h>
class WXmScrolledWindow : public WXmManager {
public :
		DEFINE_INIT (WXmScrolledWindow, xmScrolledWindowWidgetClass)
	DEFINE_GETTER_SETTER (HorizontalScrollBar,Widget,"horizontalScrollBar")
	DEFINE_GETTER_SETTER (VerticalScrollBar,Widget,"verticalScrollBar")
	DEFINE_GETTER_SETTER (WorkWindow,Widget,"workWindow")
	DEFINE_GETTER_SETTER (ClipWindow,Widget,"clipWindow")
	DEFINE_GETTER_SETTER (ScrollingPolicy,unsigned char,"scrollingPolicy")
	DEFINE_GETTER_SETTER (VisualPolicy,unsigned char,"visualPolicy")
	DEFINE_GETTER_SETTER (ScrollBarDisplayPolicy,unsigned char,"scrollBarDisplayPolicy")
	DEFINE_GETTER_SETTER (ScrollBarPlacement,unsigned char,"scrollBarPlacement")
	DEFINE_GETTER_SETTER (ScrolledWindowMarginWidth,short,"scrolledWindowMarginWidth")
	DEFINE_GETTER_SETTER (ScrolledWindowMarginHeight,short,"scrolledWindowMarginHeight")
	DEFINE_GETTER_SETTER (Spacing,int,"spacing")
	DEFINE_GETTER_SETTER (ShadowThickness,short,"shadowThickness")
};
#define	NULLWXmScrolledWindow		WXmScrolledWindow((Widget)0)
class CXmScrolledWindow : public CXmManager {
public :
		DEFINE_CINIT(CXmScrolledWindow, xmScrolledWindowWidgetClass)
};
#endif
