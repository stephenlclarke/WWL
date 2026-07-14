// This code is automatically generated in -*- C++ -*-
#ifndef _CC_XmArrowButtonGadget_h
#define _CC_XmArrowButtonGadget_h
#ifndef _CC_XmGadget_h
#include "WWL/XmGadget.h"
#endif
#include <Xm/ArrowBG.h>
class WXmArrowButtonGadget : public WXmGadget {
public :
		DEFINE_INIT (WXmArrowButtonGadget, xmArrowButtonGadgetClass)
	DEFINE_GETTER_SETTER (ArrowDirection,unsigned char,"arrowDirection")
	DEFINE_CALLBACK (ActivateCallback,"activateCallback")
	DEFINE_CALLBACK (ArmCallback,"armCallback")
	DEFINE_CALLBACK (DisarmCallback,"disarmCallback")
};
#define	NULLWXmArrowButtonGadget		WXmArrowButtonGadget((Widget)0)
#endif
