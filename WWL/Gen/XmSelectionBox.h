// This code is automatically generated in -*- C++ -*-
#ifndef _CC_XmSelectionBox_h
#define _CC_XmSelectionBox_h
#ifndef _CC_XmBulletinBoard_h
#include "WWL/XmBulletinBoard.h"
#endif
#include <Xm/SelectioB.h>
class WXmSelectionBox : public WXmBulletinBoard {
public :
		DEFINE_INIT (WXmSelectionBox, xmSelectionBoxWidgetClass)
	DEFINE_GETTER_SETTER (TextAccelerators,XtTranslations,"textAccelerators")
	DEFINE_GETTER_SETTER (SelectionLabelString,WXmString,"selectionLabelString")
	DEFINE_GETTER_SETTER (ListLabelString,WXmString,"listLabelString")
	DEFINE_GETTER_SETTER (TextColumns,short,"textColumns")
	DEFINE_GETTER_SETTER (TextString,WXmString,"textString")
	DEFINE_GETTER_SETTER (ListItems,XmStringTable,"listItems")
	DEFINE_GETTER_SETTER (ListItemCount,int,"listItemCount")
	DEFINE_GETTER_SETTER (ListVisibleItemCount,int,"listVisibleItemCount")
	DEFINE_GETTER_SETTER (OkLabelString,WXmString,"okLabelString")
	DEFINE_GETTER_SETTER (ApplyLabelString,WXmString,"applyLabelString")
	DEFINE_GETTER_SETTER (CancelLabelString,WXmString,"cancelLabelString")
	DEFINE_GETTER_SETTER (HelpLabelString,WXmString,"helpLabelString")
	DEFINE_CALLBACK (NoMatchCallback,"noMatchCallback")
	DEFINE_GETTER_SETTER (MustMatch,Boolean,"mustMatch")
	DEFINE_GETTER_SETTER (MinimizeButtons,Boolean,"minimizeButtons")
	DEFINE_CALLBACK (OkCallback,"okCallback")
	DEFINE_CALLBACK (ApplyCallback,"applyCallback")
	DEFINE_CALLBACK (CancelCallback,"cancelCallback")
	DEFINE_GETTER_SETTER (DialogType,unsigned char,"dialogType")
};
#define	NULLWXmSelectionBox		WXmSelectionBox((Widget)0)
class CXmSelectionBox : public CXmBulletinBoard {
public :
		DEFINE_CINIT(CXmSelectionBox, xmSelectionBoxWidgetClass)
};
#endif
