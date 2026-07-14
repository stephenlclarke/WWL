// This code is automatically generated in -*- C++ -*-
#ifndef _CC_XmPushButton_h
#define _CC_XmPushButton_h
#ifndef _CC_XmLabel_h
#include "WWL/XmLabel.h"
#endif
#include <Xm/PushB.h>
class WXmPushButton : public WXmLabel {
public :
		DEFINE_INIT (WXmPushButton, xmPushButtonWidgetClass)
	DEFINE_GETTER_SETTER (FillOnArm,Boolean,"fillOnArm")
	DEFINE_GETTER_SETTER (ArmColor,Pixel,"armColor")
	DEFINE_GETTER_SETTER (ArmPixmap,Pixmap,"armPixmap")
	DEFINE_GETTER_SETTER (ShowAsDefault,short,"showAsDefault")
	DEFINE_CALLBACK (ActivateCallback,"activateCallback")
	DEFINE_CALLBACK (ArmCallback,"armCallback")
	DEFINE_CALLBACK (DisarmCallback,"disarmCallback")
	DEFINE_GETTER_SETTER (ShadowThickness,short,"shadowThickness")
};
#define	NULLWXmPushButton		WXmPushButton((Widget)0)
#endif
