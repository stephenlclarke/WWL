#include "WWL/XmText.h"

extern "C" {
#include <Xm/TextP.h>
}

Boolean
WXmText :: GetAddMode () const
{
	// Xm 1.2 exposes the setter but has no public getter.
	return ((XmTextWidget)widget)->text.add_mode;
}
