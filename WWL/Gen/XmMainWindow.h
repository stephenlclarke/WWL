// This code is automatically generated in -*- C++ -*-
#ifndef _CC_XmMainWindow_h
#define _CC_XmMainWindow_h
#ifndef _CC_XmScrolledWindow_h
#include "WWL/XmScrolledWindow.h"
#endif
#include <Xm/MainW.h>
class WXmMainWindow : public WXmScrolledWindow {
public :
		DEFINE_INIT (WXmMainWindow, xmMainWindowWidgetClass)
inline	Widget	Sep1 () const	{ return XmMainWindowSep1 (widget); }
inline	Widget	Sep2 ()	const	{ return XmMainWindowSep2 (widget); }
inline	void	SetAreas (Widget mb, Widget c, Widget hsb, Widget vsb, Widget w) const
				{ XmMainWindowSetAreas (widget, mb, c, hsb, vsb, w); }
	DEFINE_GETTER_SETTER (CommandWindow,Widget,"commandWindow")
	DEFINE_GETTER_SETTER (MenuBar,Widget,"menuBar")
	DEFINE_GETTER_SETTER (MainWindowMarginWidth,short,"mainWindowMarginWidth")
	DEFINE_GETTER_SETTER (MainWindowMarginHeight,short,"mainWindowMarginHeight")
	DEFINE_GETTER_SETTER (ShowSeparator,Boolean,"showSeparator")
};
#define	NULLWXmMainWindow		WXmMainWindow((Widget)0)
class CXmMainWindow : public CXmScrolledWindow {
public :
		DEFINE_CINIT(CXmMainWindow, xmMainWindowWidgetClass)
};
#endif
