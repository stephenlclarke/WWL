// This code is automatically generated in -*- C++ -*-
#ifndef _CC_XmCascadeButtonGadget_h
#define _CC_XmCascadeButtonGadget_h
#ifndef _CC_XmLabelGadget_h
#include "WWL/XmLabelGadget.h"
#endif
#include <Xm/CascadeBG.h>
class WXmCascadeButtonGadget : public WXmLabelGadget {
public :
		DEFINE_INIT (WXmCascadeButtonGadget, xmCascadeButtonGadgetClass)
	DEFINE_CALLBACK (ActivateCallback,"activateCallback")
	DEFINE_CALLBACK (CascadingCallback,"cascadingCallback")
	DEFINE_GETTER_SETTER (SubMenuId,Widget,"subMenuId")
	DEFINE_GETTER_SETTER (CascadePixmap,Pixmap,"cascadePixmap")
	DEFINE_GETTER_SETTER (MappingDelay,int,"mappingDelay")
	DEFINE_GETTER_SETTER (ShadowThickness,short,"shadowThickness")
};
#define	NULLWXmCascadeButtonGadget		WXmCascadeButtonGadget((Widget)0)
#endif
