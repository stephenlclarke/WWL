// This code is automatically generated in -*- C++ -*-
#ifndef _CC_XmScale_h
#define _CC_XmScale_h
#ifndef _CC_XmManager_h
#include "WWL/XmManager.h"
#endif
#include <Xm/Scale.h>
class WXmScale : public WXmManager {
public :
		DEFINE_INIT (WXmScale, xmScaleWidgetClass)
	DEFINE_GETTER_SETTER (Value,int,"value")
	DEFINE_GETTER_SETTER (Maximum,int,"maximum")
	DEFINE_GETTER_SETTER (Minimum,int,"minimum")
	DEFINE_GETTER_SETTER (Orientation,unsigned char,"orientation")
	DEFINE_GETTER_SETTER (ProcessingDirection,unsigned char,"processingDirection")
	DEFINE_GETTER_SETTER (TitleString,WXmString,"titleString")
	DEFINE_GETTER_SETTER (FontList,XmFontList,"fontList")
	DEFINE_GETTER_SETTER (ShowValue,Boolean,"showValue")
	DEFINE_GETTER_SETTER (DecimalPoints,short,"decimalPoints")
	DEFINE_GETTER_SETTER (ScaleWidth,Dimension,"scaleWidth")
	DEFINE_GETTER_SETTER (ScaleHeight,Dimension,"scaleHeight")
	DEFINE_GETTER_SETTER (HighlightThickness,short,"highlightThickness")
	DEFINE_GETTER_SETTER (HighlightOnEnter,Boolean,"highlightOnEnter")
	DEFINE_GETTER_SETTER (TraversalOn,Boolean,"traversalOn")
	DEFINE_CALLBACK (ValueChangedCallback,"valueChangedCallback")
	DEFINE_CALLBACK (DragCallback,"dragCallback")
};
#define	NULLWXmScale		WXmScale((Widget)0)
class CXmScale : public CXmManager {
public :
		DEFINE_CINIT(CXmScale, xmScaleWidgetClass)
};
#endif
