#include "Attach.h"
#include <Xm/Form.h>

static WObject&
Attach (Widget anchor, WObject& child, unsigned char top, int topOffset,
	unsigned char left, int leftOffset)
{
	// Set both edges together, without inheriting form spacing or old offsets.
	Arg args[] = {
		{ XmNtopAttachment,  top },
		{ XmNtopWidget,      (XtArgVal)anchor },
		{ XmNtopOffset,      topOffset },
		{ XmNleftAttachment, left },
		{ XmNleftWidget,     (XtArgVal)anchor },
		{ XmNleftOffset,     leftOffset }
	};
	child.Set (args, XtNumber(args));
	return child;
}

WObject&
operator << (const WObject& above, WObject& below)
{
	return above << 0 << below;
}

WVerticalGap
operator << (const WObject& above, int pixels)
{
	WVerticalGap gap = { above, pixels };
	return gap;
}

WObject&
operator << (WVerticalGap gap, WObject& below)
{
	return Attach (gap.above, below, XmATTACH_WIDGET, gap.pixels,
		       XmATTACH_OPPOSITE_WIDGET, 0);
}

WObject&
operator >> (const WObject& left, WObject& right)
{
	return left >> 0 >> right;
}

WHorizontalGap
operator >> (const WObject& left, int pixels)
{
	WHorizontalGap gap = { left, pixels };
	return gap;
}

WObject&
operator >> (WHorizontalGap gap, WObject& right)
{
	return Attach (gap.left, right, XmATTACH_OPPOSITE_WIDGET, 0,
		       XmATTACH_WIDGET, gap.pixels);
}
