// This code is automatically generated in -*- C++ -*-
#ifndef _CC_XmFileSelectionBox_h
#define _CC_XmFileSelectionBox_h
#ifndef _CC_XmSelectionBox_h
#include "WWL/XmSelectionBox.h"
#endif
#include <Xm/FileSB.h>
class WXmFileSelectionBox : public WXmSelectionBox {
public :
		DEFINE_INIT (WXmFileSelectionBox, xmFileSelectionBoxWidgetClass)
	DEFINE_GETTER_SETTER (AutoUnmanage,Boolean,"autoUnmanage")
	DEFINE_GETTER_SETTER (ListLabelString,WXmString,"listLabelString")
	DEFINE_GETTER_SETTER (ApplyLabelString,WXmString,"applyLabelString")
	DEFINE_GETTER_SETTER (DirSpec,WXmString,"dirSpec")
	DEFINE_GETTER_SETTER (DialogType,unsigned char,"dialogType")
	DEFINE_GETTER_SETTER (FilterLabelString,WXmString,"filterLabelString")
	DEFINE_GETTER_SETTER (DirMask,WXmString,"dirMask")
	DEFINE_GETTER_SETTER (FileSearchProc,XtProc,"fileSearchProc")
	DEFINE_GETTER_SETTER (ListUpdated,Boolean,"listUpdated")
};
#define	NULLWXmFileSelectionBox		WXmFileSelectionBox((Widget)0)
class CXmFileSelectionBox : public CXmSelectionBox {
public :
		DEFINE_CINIT(CXmFileSelectionBox, xmFileSelectionBoxWidgetClass)
};
#endif
