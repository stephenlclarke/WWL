// This code is automatically generated in -*- C++ -*-
#ifndef _CC_XmDrawingArea_h
#define _CC_XmDrawingArea_h
#ifndef _CC_XmManager_h
#include "WWL/XmManager.h"
#endif
#include <Xm/DrawingA.h>
class WXmDrawingArea : public WXmManager {
public :
		DEFINE_INIT (WXmDrawingArea, xmDrawingAreaWidgetClass)
	DEFINE_GETTER_SETTER (MarginWidth,short,"marginWidth")
	DEFINE_GETTER_SETTER (MarginHeight,short,"marginHeight")
	DEFINE_CALLBACK (ResizeCallback,"resizeCallback")
	DEFINE_CALLBACK (ExposeCallback,"exposeCallback")
	DEFINE_CALLBACK (InputCallback,"inputCallback")
	DEFINE_GETTER_SETTER (ResizePolicy,unsigned char,"resizePolicy")
};
#define	NULLWXmDrawingArea		WXmDrawingArea((Widget)0)
class CXmDrawingArea : public CXmManager {
public :
		DEFINE_CINIT(CXmDrawingArea, xmDrawingAreaWidgetClass)
};
#endif
