#ifndef WWL_ATTACH_H
#define WWL_ATTACH_H

#include "WWL/Object.h"

// Both widgets must be children of the same XmForm. Return the second
// widget so that each step in a chain uses it as the next anchor.
WObject& operator << (const WObject& above, WObject& below);
WObject& operator >> (const WObject& left, WObject& right);

#endif
