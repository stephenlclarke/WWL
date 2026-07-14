// This code is automatically generated in -*- C++ -*-
#ifndef _CC_XmDialogShell_h
#define _CC_XmDialogShell_h
#ifndef _CC_TransientShell_h
#include "WWL/TransientShell.h"
#endif
#include <Xm/DialogS.h>
class WXmDialogShell : public WTransientShell {
public :
		DEFINE_INIT (WXmDialogShell, xmDialogShellWidgetClass)
		DEFINE_POPUP_INIT (WXmDialogShell, xmDialogShellWidgetClass)
	DEFINE_GETTER_SETTER (DeleteResponse,unsigned char,"deleteResponse")
};
#define	NULLWXmDialogShell		WXmDialogShell((Widget)0)
#endif
