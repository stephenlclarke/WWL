// This code is automatically generated in -*- C++ -*-
#ifndef _CC_XmDrawnButton_h
#define _CC_XmDrawnButton_h
#ifndef _CC_XmLabel_h
#include "WWL/XmLabel.h"
#endif
#include <Xm/DrawnB.h>
class WXmDrawnButton : public WXmLabel {
public :
		DEFINE_INIT (WXmDrawnButton, xmDrawnButtonWidgetClass)
	DEFINE_GETTER_SETTER (PushButtonEnabled,Boolean,"pushButtonEnabled")
	DEFINE_GETTER_SETTER (ShadowType,unsigned char,"shadowType")
	DEFINE_CALLBACK (ActivateCallback,"activateCallback")
	DEFINE_CALLBACK (ArmCallback,"armCallback")
	DEFINE_CALLBACK (DisarmCallback,"disarmCallback")
	DEFINE_CALLBACK (ExposeCallback,"exposeCallback")
	DEFINE_CALLBACK (ResizeCallback,"resizeCallback")
	DEFINE_GETTER_SETTER (ShadowThickness,short,"shadowThickness")
	DEFINE_GETTER_SETTER (LabelString,WXmString,"labelString")
};
#define	NULLWXmDrawnButton		WXmDrawnButton((Widget)0)
#endif
