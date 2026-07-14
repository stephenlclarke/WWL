// This code is automatically generated in -*- C++ -*-
#ifndef _CC_XmSeparator_h
#define _CC_XmSeparator_h
#ifndef _CC_XmPrimitive_h
#include "WWL/XmPrimitive.h"
#endif
#include <Xm/Separator.h>
class WXmSeparator : public WXmPrimitive {
public :
		DEFINE_INIT (WXmSeparator, xmSeparatorWidgetClass)
	DEFINE_GETTER_SETTER (SeparatorType,unsigned char,"separatorType")
	DEFINE_GETTER_SETTER (Margin,short,"margin")
	DEFINE_GETTER_SETTER (Orientation,unsigned char,"orientation")
};
#define	NULLWXmSeparator		WXmSeparator((Widget)0)
#endif
