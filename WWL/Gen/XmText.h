// This code is automatically generated in -*- C++ -*-
#ifndef _CC_XmText_h
#define _CC_XmText_h
#ifndef _CC_XmPrimitive_h
#include "WWL/XmPrimitive.h"
#endif
#include <Xm/Text.h>
class WXmText : public WXmPrimitive {
public :
		DEFINE_INIT (WXmText, xmTextWidgetClass)
inline	void	ClearSelection(Time t) const { XmTextClearSelection (widget, t); } 
inline	Boolean	Copy (Time copy_time) const { return XmTextCopy (widget, copy_time); }
inline	Boolean	Cut (Time cut_time) const { return XmTextCut (widget, cut_time); }
inline	Boolean	GetAddMode () const { return XmTextGetAddMode (widget); }
inline	int	GetBaseLine () const { return XmGetBaseLine (widget); }
inline	XmTextPosition	GetCursorPosition () const { return XmTextGetCursorPosition (widget); }
inline	Boolean	GetEditable () const { return XmTextGetEditable (widget); }
inline	XmTextPosition	GetInsertionPosition () const { return XmTextGetInsertionPosition (widget); }
inline	XmTextPosition	GetLastPosition () const { return XmTextGetLastPosition (Widget widget); }
inline	int	GetMaxLength () const { return XmTextGetMaxLength (widget); }
inline	char*	GetSelection () const { return XmTextGetSelection (widget); }
inline	Boolean	GetSelectionPosition (XmTextPosition* left, XmTextPosition* right) const { return XmTextGetSelectionPosition (widget, left, right); }
inline	XmTextSource	GetSource () const { return XmTextGetSource (widget); }
inline	char*	GetString () const { return XmTextGetString (widget); }
inline	XmTextPosition	GetTopCharacter () const { return XmTextGetTopCharacter (widget); }
inline	void	Insert (XmTextPosition position, char* value) const { XmTextInsert (widget, position, value); }
inline	Boolean	Paste (Widget widget) const { return XmTextPaste (widget); }
inline	Boolean	 PosToXY (XmTextPosition position, Position* x, Position* y) const { return XmTextPosToXY (widget, position, x, y); }
inline	Boolean	Remove () const { return XmTextRemove (widget); }
inline	void	Replace (XmTextPosition from, XmTextPosition to, const char* s) const { XmTextReplace (widget, from, to, s); }
inline	void	Scroll (int n) const { XmTextScroll (widget, n); }
inline	void	SetAddMode (Boolean state) const { XmTextSetAddMode (widget, state); }
inline	void	SetCursorPosition (XmTextPosition position) const { XmTextSetCursorPosition (widget, position); }
inline	void	SetEditable (Boolean editable) const { XmTextSetEditable (widget, editable); }
inline	void	SetHighlight (XmTextPosition left, XmTextPosition right, XmHighlightMode mode) const { XmTextSetHighlight (widget, left, right, mode); }
inline	void	SetInsertionPosition (XmTextPosition position) const { XmTextSetInsertionPosition (widget, position); }
inline	void	SetMaxLength (int max_length) const { XmTextSetMaxLength (widget, max_length); }
inline	void	SetSelection (XmTextPosition first, XmTextPosition last, Time set_time) const { XmTextSetSelection (widget, first, last, set_time); }
inline	void	SetSource (XmTextSource source, XmTextPosition top_character, XmTextPosition cursor_position) const { XmTextSetSource (widget, source, top_character, cursor_position); }
inline	void	SetString(const char* str) const { XmTextSetString (widget, str); }
inline	void	SetTopCharacter (XmTextPosition top_character) const { XmTextSetTopCharacter (widget, top_character); }
inline	void	ShowPosition (XmTextPosition position) const { XmTextShowPosition (widget, position); }
inline	XmTextPosition	XYToPos (Position x, Position y) const { return XmTextXYToPos (widget, x, y); }
	DEFINE_GETTER_SETTER (Source,void*,"source")
	DEFINE_CALLBACK (ActivateCallback,"activateCallback")
	DEFINE_CALLBACK (FocusCallback,"focusCallback")
	DEFINE_CALLBACK (LosingFocusCallback,"losingFocusCallback")
	DEFINE_CALLBACK (ValueChangedCallback,"valueChangedCallback")
	DEFINE_CALLBACK (ModifyVerifyCallback,"modifyVerifyCallback")
	DEFINE_CALLBACK (MotionVerifyCallback,"motionVerifyCallback")
	DEFINE_GETTER_SETTER (Value,char*,"value")
	DEFINE_GETTER_SETTER (MaxLength,int,"maxLength")
	DEFINE_GETTER_SETTER (MarginHeight,short,"marginHeight")
	DEFINE_GETTER_SETTER (MarginWidth,short,"marginWidth")
	DEFINE_GETTER_SETTER (OutputCreate,XtProc,"outputCreate")
	DEFINE_GETTER_SETTER (InputCreate,XtProc,"inputCreate")
	DEFINE_GETTER_SETTER (TopPosition,int,"topPosition")
	DEFINE_GETTER_SETTER (CursorPosition,int,"cursorPosition")
	DEFINE_GETTER_SETTER (EditMode,unsigned char,"editMode")
	DEFINE_GETTER_SETTER (AutoShowCursorPosition,Boolean,"autoShowCursorPosition")
	DEFINE_GETTER_SETTER (Editable,Boolean,"editable")
};
#define	NULLWXmText		WXmText((Widget)0)
#endif
