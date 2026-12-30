#include "Attach.h"
#include <Xm/Form.h>

static WObject&
Attach (const WObject& anchor, WObject& child, unsigned char top, unsigned char left)
{
	// Set both edges together, without inheriting form spacing or old offsets.
	Arg args[] = {
		{ XmNtopAttachment,  top },
		{ XmNtopWidget,      (XtArgVal)Widget(anchor) },
		{ XmNtopOffset,      0 },
		{ XmNleftAttachment, left },
		{ XmNleftWidget,     (XtArgVal)Widget(anchor) },
		{ XmNleftOffset,     0 }
	};
	child.Set (args, XtNumber(args));
	return child;
}

WObject&
operator << (const WObject& above, WObject& below)
{
	return Attach (above, below, XmATTACH_WIDGET, XmATTACH_OPPOSITE_WIDGET);
}

WObject&
operator >> (const WObject& left, WObject& right)
{
	return Attach (left, right, XmATTACH_OPPOSITE_WIDGET, XmATTACH_WIDGET);
}
