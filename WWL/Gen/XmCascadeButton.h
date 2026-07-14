// This code is automatically generated in -*- C++ -*-
#ifndef _CC_XmCascadeButton_h
#define _CC_XmCascadeButton_h
#ifndef _CC_XmLabel_h
#include "WWL/XmLabel.h"
#endif
#include <Xm/CascadeB.h>
class WXmCascadeButton : public WXmLabel {
public :
		DEFINE_INIT (WXmCascadeButton, xmCascadeButtonWidgetClass)
	DEFINE_CALLBACK (ActivateCallback,"activateCallback")
	DEFINE_CALLBACK (CascadingCallback,"cascadingCallback")
	DEFINE_GETTER_SETTER (SubMenuId,Widget,"subMenuId")
	DEFINE_GETTER_SETTER (CascadePixmap,Pixmap,"cascadePixmap")
	DEFINE_GETTER_SETTER (MappingDelay,int,"mappingDelay")
	DEFINE_GETTER_SETTER (ShadowThickness,short,"shadowThickness")
};
#define	NULLWXmCascadeButton		WXmCascadeButton((Widget)0)
#endif
