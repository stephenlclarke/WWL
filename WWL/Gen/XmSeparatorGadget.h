// This code is automatically generated in -*- C++ -*-
#ifndef _CC_XmSeparatorGadget_h
#define _CC_XmSeparatorGadget_h
#ifndef _CC_XmGadget_h
#include "WWL/XmGadget.h"
#endif
#include <Xm/SeparatoG.h>
class WXmSeparatorGadget : public WXmGadget {
public :
		DEFINE_INIT (WXmSeparatorGadget, xmSeparatorGadgetClass)
	DEFINE_GETTER_SETTER (SeparatorType,unsigned char,"separatorType")
	DEFINE_GETTER_SETTER (Margin,short,"margin")
	DEFINE_GETTER_SETTER (Orientation,unsigned char,"orientation")
};
#define	NULLWXmSeparatorGadget		WXmSeparatorGadget((Widget)0)
#endif
