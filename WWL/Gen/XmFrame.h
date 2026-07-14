// This code is automatically generated in -*- C++ -*-
#ifndef _CC_XmFrame_h
#define _CC_XmFrame_h
#ifndef _CC_XmManager_h
#include "WWL/XmManager.h"
#endif
#include <Xm/Frame.h>
class WXmFrame : public WXmManager {
public :
		DEFINE_INIT (WXmFrame, xmFrameWidgetClass)
	DEFINE_GETTER_SETTER (MarginWidth,short,"marginWidth")
	DEFINE_GETTER_SETTER (MarginHeight,short,"marginHeight")
	DEFINE_GETTER_SETTER (ShadowType,unsigned char,"shadowType")
};
#define	NULLWXmFrame		WXmFrame((Widget)0)
class CXmFrame : public CXmManager {
public :
		DEFINE_CINIT(CXmFrame, xmFrameWidgetClass)
};
#endif
