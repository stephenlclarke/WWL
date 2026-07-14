// This code is automatically generated in -*- C++ -*-
#ifndef _CC_XmMessageBox_h
#define _CC_XmMessageBox_h
#ifndef _CC_XmBulletinBoard_h
#include "WWL/XmBulletinBoard.h"
#endif
#include <Xm/MessageB.h>
class WXmMessageBox : public WXmBulletinBoard {
public :
		DEFINE_INIT (WXmMessageBox, xmMessageBoxWidgetClass)
inline	Widget	GetChild (unsigned char child) const	{ return XmMessageBoxGetChild (widget, child); }
	DEFINE_GETTER_SETTER (DialogType,unsigned char,"dialogType")
	DEFINE_GETTER_SETTER (MinimizeButtons,Boolean,"minimizeButtons")
	DEFINE_GETTER_SETTER (DefaultButtonType,unsigned char,"defaultButtonType")
	DEFINE_GETTER_SETTER (MessageString,WXmString,"messageString")
	DEFINE_GETTER_SETTER (MessageAlignment,unsigned char,"messageAlignment")
	DEFINE_GETTER_SETTER (SymbolPixmap,Pixmap,"symbolPixmap")
	DEFINE_GETTER_SETTER (OkLabelString,WXmString,"okLabelString")
	DEFINE_CALLBACK (OkCallback,"okCallback")
	DEFINE_GETTER_SETTER (CancelLabelString,WXmString,"cancelLabelString")
	DEFINE_CALLBACK (CancelCallback,"cancelCallback")
	DEFINE_GETTER_SETTER (HelpLabelString,WXmString,"helpLabelString")
};
#define	NULLWXmMessageBox		WXmMessageBox((Widget)0)
class CXmMessageBox : public CXmBulletinBoard {
public :
		DEFINE_CINIT(CXmMessageBox, xmMessageBoxWidgetClass)
};
#endif
