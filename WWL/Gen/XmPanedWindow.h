// This code is automatically generated in -*- C++ -*-
#ifndef _CC_XmPanedWindow_h
#define _CC_XmPanedWindow_h
#ifndef _CC_XmManager_h
#include "WWL/XmManager.h"
#endif
#include <Xm/PanedW.h>
class WXmPanedWindow : public WXmManager {
public :
		DEFINE_INIT (WXmPanedWindow, xmPanedWindowWidgetClass)
	DEFINE_GETTER_SETTER (MarginWidth,short,"marginWidth")
	DEFINE_GETTER_SETTER (MarginHeight,short,"marginHeight")
	DEFINE_GETTER_SETTER (Spacing,int,"spacing")
	DEFINE_GETTER_SETTER (RefigureMode,Boolean,"refigureMode")
	DEFINE_GETTER_SETTER (SeparatorOn,Boolean,"separatorOn")
	DEFINE_GETTER_SETTER (SashIndent,Position,"sashIndent")
	DEFINE_GETTER_SETTER (SashWidth,Dimension,"sashWidth")
	DEFINE_GETTER_SETTER (SashHeight,Dimension,"sashHeight")
	DEFINE_GETTER_SETTER (SashShadowThickness,int,"sashShadowThickness")
};
#define	NULLWXmPanedWindow		WXmPanedWindow((Widget)0)
class CXmPanedWindow : public CXmManager {
public :
		DEFINE_CINIT(CXmPanedWindow, xmPanedWindowWidgetClass)
	DEFINE_GETTER_SETTER (AllowResize,Boolean,"allowResize")
	DEFINE_GETTER_SETTER (Minimum,int,"minimum")
	DEFINE_GETTER_SETTER (Maximum,int,"maximum")
	DEFINE_GETTER_SETTER (SkipAdjust,Boolean,"skipAdjust")
};
#endif
