// This code is automatically generated in -*- C++ -*-
#ifndef _CC_XmPushButtonGadget_h
#define _CC_XmPushButtonGadget_h
#ifndef _CC_XmLabelGadget_h
#include "WWL/XmLabelGadget.h"
#endif
#include <Xm/PushBG.h>
class WXmPushButtonGadget : public WXmLabelGadget {
public :
		DEFINE_INIT (WXmPushButtonGadget, xmPushButtonGadgetClass)
	DEFINE_GETTER_SETTER (FillOnArm,Boolean,"fillOnArm")
	DEFINE_GETTER_SETTER (ArmColor,Pixel,"armColor")
	DEFINE_GETTER_SETTER (ArmPixmap,Pixmap,"armPixmap")
	DEFINE_GETTER_SETTER (ShowAsDefault,short,"showAsDefault")
	DEFINE_CALLBACK (ActivateCallback,"activateCallback")
	DEFINE_CALLBACK (ArmCallback,"armCallback")
	DEFINE_CALLBACK (DisarmCallback,"disarmCallback")
	DEFINE_GETTER_SETTER (ShadowThickness,short,"shadowThickness")
};
#define	NULLWXmPushButtonGadget		WXmPushButtonGadget((Widget)0)
#endif
