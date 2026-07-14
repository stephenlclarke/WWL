// This code is automatically generated in -*- C++ -*-
#ifndef _CC_Constraint_h
#define _CC_Constraint_h
#ifndef _CC_Composite_h
#include "WWL/Composite.h"
#endif
#include <X11/Constraint.h>
class WConstraint : public WComposite {
public :
		DEFINE_INIT (WConstraint, constraintWidgetClass)
};
#define	NULLWConstraint		WConstraint((Widget)0)
class CConstraint {
protected :
	Widget	widget;
public :
inline		CConstraint (Widget w)	{ widget = w; }
inline		CConstraint (WObject& w) { widget = Widget(w); }
inline		operator Widget () const	{ return widget; }
inline	Arg	Get (Arg& a) const	{ XtGetValues (widget, &a, 1); return a; }
inline	void	Get (ArgList a, Cardinal c) const	{ XtGetValues (widget, a, c); }
inline	Arg	_Get (Arg& a) const	{ XtGetValues (widget, &a, 1); return a; }
inline	Arg     Set (Arg& a) const	{ XtSetValues (widget, &a, 1); return a; }
inline	void	Set (ArgList a, Cardinal c) const	{ XtSetValues (widget, a, c); }
inline	Arg     _Set (Arg& a) const	{ XtSetValues (widget, &a, 1); return a; }
inline	void	AddCallback (const char* name, XtCallbackProc proc, caddr_t closure = NULL) const
		{ XtAddCallback (widget, name, proc, closure); }
inline	void	RemoveCallback (const char* name, XtCallbackProc proc, caddr_t closure = NULL) const { XtRemoveCallback (widget, name, proc, closure); }
inline	void	AddCallbacks (const char* name, XtCallbackList callbacks) const
		{ XtAddCallbacks (widget, name, callbacks); }
inline	void	RemoveCallbacks (const char* name, XtCallbackList callbacks) const
		{ XtRemoveCallbacks (widget, name, callbacks); }
inline	void	RemoveAllCallbacks (const char* name) const
		{ XtRemoveAllCallbacks (widget, name); }
inline	void	CallCallbacks (const char* name, caddr_t call_data) const
		{ XtCallCallbacks (widget, name, call_data); }
};
#endif
