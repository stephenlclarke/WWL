// This code is automatically generated in -*- C++ -*-
#ifndef _CC_XmCommand_h
#define _CC_XmCommand_h
#ifndef _CC_XmSelectionBox_h
#include "WWL/XmSelectionBox.h"
#endif
#include <Xm/Command.h>
class WXmCommand : public WXmSelectionBox {
public :
		DEFINE_INIT (WXmCommand, xmCommandWidgetClass)
inline	Widget	GetChild (unsigned char child) const	{ return XmCommandGetChild (widget, child); }
inline	void	SetValue (WXmString str) const	{ XmCommandSetValue (widget, str); }
inline	void	AppendValue (WXmString str) const	{ XmCommandAppendValue (widget, str); }
inline	void	Error (WXmString str) const	{ XmCommandError (widget, str); }
	DEFINE_CALLBACK (CommandEnteredCallback,"commandEnteredCallback")
	DEFINE_CALLBACK (CommandChangedCallback,"commandChangedCallback")
	DEFINE_GETTER_SETTER (PromptString,WXmString,"promptString")
	DEFINE_GETTER_SETTER (Command,WXmString,"command")
	DEFINE_GETTER_SETTER (HistoryItems,XmStringTable,"historyItems")
	DEFINE_GETTER_SETTER (HistoryItemCount,int,"historyItemCount")
	DEFINE_GETTER_SETTER (HistoryMaxItems,int,"historyMaxItems")
	DEFINE_GETTER_SETTER (HistoryVisibleItemCount,int,"historyVisibleItemCount")
	DEFINE_GETTER_SETTER (DialogType,unsigned char,"dialogType")
	DEFINE_GETTER_SETTER (DefaultPosition,Boolean,"defaultPosition")
	DEFINE_GETTER_SETTER (AutoUnmanage,Boolean,"autoUnmanage")
	DEFINE_GETTER_SETTER (ResizePolicy,unsigned char,"resizePolicy")
};
#define	NULLWXmCommand		WXmCommand((Widget)0)
class CXmCommand : public CXmSelectionBox {
public :
		DEFINE_CINIT(CXmCommand, xmCommandWidgetClass)
};
#endif
