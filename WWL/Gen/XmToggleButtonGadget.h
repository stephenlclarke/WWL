// This code is automatically generated in -*- C++ -*-
#ifndef _CC_XmToggleButtonGadget_h
#define _CC_XmToggleButtonGadget_h
#ifndef _CC_XmLabelGadget_h
#include "WWL/XmLabelGadget.h"
#endif
#include <Xm/ToggleBG.h>
class WXmToggleButtonGadget : public WXmLabelGadget {
public :
		DEFINE_INIT (WXmToggleButtonGadget, xmToggleButtonGadgetClass)
inline	void	State (int set, int notify = FALSE) const { XmToggleButtonGadgetSetState (widget, set, notify); }
inline	int	State () const	{ return XmToggleButtonGadgetGetState (widget); }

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
#define	NULLWXmToggleButtonGadget		WXmToggleButtonGadget((Widget)0)
#endif
