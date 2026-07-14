// This code is automatically generated in -*- C++ -*-
#ifndef _CC_XmScrollBar_h
#define _CC_XmScrollBar_h
#ifndef _CC_XmPrimitive_h
#include "WWL/XmPrimitive.h"
#endif
#include <Xm/ScrollBar.h>
class WXmScrollBar : public WXmPrimitive {
public :
		DEFINE_INIT (WXmScrollBar, xmScrollBarWidgetClass)
	DEFINE_GETTER_SETTER (Value,int,"value")
	DEFINE_GETTER_SETTER (Minimum,int,"minimum")
	DEFINE_GETTER_SETTER (Maximum,int,"maximum")
	DEFINE_GETTER_SETTER (SliderSize,int,"sliderSize")
	DEFINE_GETTER_SETTER (ShowArrows,Boolean,"showArrows")
	DEFINE_GETTER_SETTER (Orientation,unsigned char,"orientation")
	DEFINE_GETTER_SETTER (ProcessingDirection,unsigned char,"processingDirection")
	DEFINE_GETTER_SETTER (Increment,int,"increment")
	DEFINE_GETTER_SETTER (PageIncrement,int,"pageIncrement")
	DEFINE_GETTER_SETTER (InitialDelay,int,"initialDelay")
	DEFINE_GETTER_SETTER (RepeatDelay,int,"repeatDelay")
	DEFINE_CALLBACK (ValueChangedCallback,"valueChangedCallback")
	DEFINE_CALLBACK (IncrementCallback,"incrementCallback")
	DEFINE_CALLBACK (DecrementCallback,"decrementCallback")
	DEFINE_CALLBACK (PageIncrementCallback,"pageIncrementCallback")
	DEFINE_CALLBACK (PageDecrementCallback,"pageDecrementCallback")
	DEFINE_CALLBACK (ToTopCallback,"toTopCallback")
	DEFINE_CALLBACK (ToBottomCallback,"toBottomCallback")
	DEFINE_CALLBACK (DragCallback,"dragCallback")
	DEFINE_CALLBACK (ReleaseCallback,"releaseCallback")
};
#define	NULLWXmScrollBar		WXmScrollBar((Widget)0)
#endif
