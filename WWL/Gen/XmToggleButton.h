// This code is automatically generated in -*- C++ -*-
#ifndef _CC_XmToggleButton_h
#define _CC_XmToggleButton_h
#ifndef _CC_XmLabel_h
#include "WWL/XmLabel.h"
#endif
#include <Xm/ToggleB.h>
class WXmToggleButton : public WXmLabel {
public :
		DEFINE_INIT (WXmToggleButton, xmToggleButtonWidgetClass)
inline	void	State (int set, int notify = FALSE) const { XmToggleButtonSetState (widget, set, notify); }
inline	int	State () const	{ return XmToggleButtonGetState (widget); }

	DEFINE_GETTER_SETTER (IndicatorType,unsigned char,"indicatorType")
	DEFINE_GETTER_SETTER (VisibleWhenOff,Boolean,"visibleWhenOff")
	DEFINE_GETTER_SETTER (Spacing,short,"spacing")
	DEFINE_GETTER_SETTER (SelectPixmap,Pixmap,"selectPixmap")
	DEFINE_GETTER_SETTER (SelectInsensitivePixmap,Pixmap,"selectInsensitivePixmap")
	DEFINE_GETTER_SETTER (Set,Boolean,"set")
	DEFINE_GETTER_SETTER (IndicatorOn,Boolean,"indicatorOn")
	DEFINE_GETTER_SETTER (FillOnSelect,Boolean,"fillOnSelect")
	DEFINE_GETTER_SETTER (SelectColor,Pixel,"selectColor")
	DEFINE_CALLBACK (ValueChangedCallback,"valueChangedCallback")
	DEFINE_CALLBACK (ArmCallback,"armCallback")
	DEFINE_CALLBACK (DisarmCallback,"disarmCallback")
};
#define	NULLWXmToggleButton		WXmToggleButton((Widget)0)
#endif
