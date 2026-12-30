#ifndef WWL_ATTACH_H
#define WWL_ATTACH_H

#include "WWL/Object.h"

// Both widgets must be children of the same XmForm. Return the second
// widget so that each step in a chain uses it as the next anchor.
WObject& operator << (const WObject& above, WObject& below);
WObject& operator >> (const WObject& left, WObject& right);

// Keep the gap local to one attachment and require matching operators.
struct WVerticalGap {
	Widget above;
	int pixels;
};

struct WHorizontalGap {
	Widget left;
	int pixels;
};

WVerticalGap operator << (const WObject& above, int pixels);
WObject& operator << (WVerticalGap gap, WObject& below);
WHorizontalGap operator >> (const WObject& left, int pixels);
WObject& operator >> (WHorizontalGap gap, WObject& right);

#endif
