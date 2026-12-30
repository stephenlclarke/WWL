/* $Id: radiobox.cc,v 1.2 91/02/26 16:14:52 jdf Exp $ */
#include "radiobox.h"


WXmToggleButtonGadget
WXmRadioBox :: AddToggleButton (const char* name, XtCallbackProc proc, XtPointer closure, ArgList args, Cardinal card)
{
	WXmToggleButtonGadget bg(widget, name, args, card);
	if (proc)
		XtAddCallback (Widget(bg), XmNvalueChangedCallback,
			       proc, closure);

	return bg;
}


WXmToggleButtonGadget
WXmRadioBox :: AddToggleButton (const char* name, WWL* obj, WWL_FUN fun, ArgList args, Cardinal card)
{
	WXmToggleButtonGadget bg(widget, name, args, card);
	if (obj && fun)
		bg.SetValueChangedCallback (obj, fun);

	return bg;
}


