/* $Id: radiobox.h,v 1.3 91/02/26 21:09:09 jdf Exp $ */
#ifndef _XmRadioBox_h
#define _XmRadioBox_h

#ifndef _CC_XmRowColumn_h
#include "WWL/XmRowColumn.h"
#endif

#ifndef _CC_XmCascadeButton_h
#include "WWL/XmCascadeButton.h"
#endif

#ifndef _CC_XmToggleButtonGadget_h
#include "WWL/XmToggleButtonGadget.h"
#endif


class WXmRadioBox : public WXmRowColumn {
public :
		WXmRadioBox (WComposite& father, char* name = NULL, ArgList args = NULL, Cardinal card = 0)
		  : (XmCreateRadioBox (Widget(father), name, args, card)) { }
	WXmToggleButtonGadget	AddToggleButton (char* name, XtCallbackProc proc = (XtCallbackProc)NULL, caddr_t closure = NULL, ArgList args = NULL, Cardinal card = 0);
	WXmToggleButtonGadget	AddToggleButton (char* name, WWL*, WWL_FUN, ArgList args = NULL, Cardinal card = 0);
};


#endif
