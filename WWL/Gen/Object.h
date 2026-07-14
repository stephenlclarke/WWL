// This code is automatically generated in -*- C++ -*-
#ifndef _CC_Object_h
#define _CC_Object_h
#ifndef _CC_wwl_h
#include "WWL/wwl.h"
#endif
#include <X11/Object.h>
class WObject {
protected :
	Widget	widget;
public :
inline		WObject (Widget w)	{ widget = w; }
inline		WObject (const WObject& w)	{ widget = w.widget; }
inline		WObject (const WComposite& super,  WidgetClass c, const char* name = NULL, ArgList args = NULL, Cardinal card = 0);
inline		WObject (const WComposite& super, Boolean popup,  WidgetClass c, const char* name = NULL, ArgList args = NULL, Cardinal card = 0);
inline		operator Widget () const { return widget; }
inline	WidgetClass Class () const	{ return XtClass (widget); }
inline	void	Realize () const	{ XtRealizeWidget (widget); }
inline	void	Unrealize () const	{ XtUnrealizeWidget (widget); }
inline	Boolean	IsRealized () const	{ return XtIsRealized (widget); }
inline	void	Destroy () const	{ XtDestroyWidget (widget); }
inline	Arg&	Get (Arg& a) const	{ XtGetValues (widget, &a, 1); return a; }
inline	Arg&	_Get (Arg& a) const	{ XtGetValues (widget, &a, 1); return a; }
inline	void	Get (ArgList a, Cardinal c) const	{ XtGetValues (widget, a, c); }
inline	WArgList& Get (WArgList& wa) const { XtGetValues (widget, wa.args, wa.num_args); return wa; }
inline	Arg&	Set (Arg& a) const	{ XtSetValues (widget, &a, 1); return a; }
inline	Arg&	_Set (Arg& a) const	{ XtSetValues (widget, &a, 1); return a; }
inline	void	Set (ArgList a, Cardinal c) const	{ XtSetValues (widget, a, c); }
inline	void	Set (const WArgList& wa) const	{ XtSetValues (widget, wa.args, wa.num_args); }
inline	void	AddCallback (const char* name, XtCallbackProc proc, caddr_t closure = NULL) const
		{ XtAddCallback (widget, name, proc, closure); }
inline	void	RemoveCallback (const char* name, XtCallbackProc proc, caddr_t closure = NULL) const
		{ XtRemoveCallback (widget, name, proc, closure); }
inline	void	AddCallbacks (const char* name, XtCallbackList callbacks) const
		{ XtAddCallbacks (widget, name, callbacks); }
inline	void	RemoveCallbacks (const char* name, XtCallbackList callbacks) const
		{ XtRemoveCallbacks (widget, name, callbacks); }
inline	void	RemoveAllCallbacks (const char* name) const
		{ XtRemoveAllCallbacks (widget, name); }
inline	void	CallCallbacks (const char* name, caddr_t call_data) const
		{ XtCallCallbacks (widget, name, call_data); }
inline	WCallback*	_SetCallback (const char* name, WWL* obj, WWL_FUN fun) const
		{ return new WCallback (widget, name, obj, fun); }
inline	WCallback*	SetCallback (const char* name, WWL* obj, WWL_FUN fun) const
		{ return new WCallback (widget, name, obj, fun); }
	DEFINE_CALLBACK (DestroyCallback,"destroyCallback")
};
#define	NULLWObject		WObject((Widget)0)
#include "WWL/Composite.h"

#endif
