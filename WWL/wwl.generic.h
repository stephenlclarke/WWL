#ifndef _wwl_h_
#define _wwl_h_

#include <X11/Intrinsic.h>
#if MOTIF
#include <Xm/Xm.h>
#include "WWL/xmstring.h"
#endif
#include "WWL/wcallback.h"
#include "WWL/wargs.h"

#define _concat(x,y)	x##y
#define _stringify(x)	#x


class WComposite;
#ifndef _XtintrinsicP_h
typedef void	(* XtProc)();
#endif

#define	DEFINE_GETTER(resource,type,rname)  		  \
inline	type	resource () const			  \
		{ Arg a; type __value = {};			  \
		  a.name = const_cast<char*>(rname); a.value = (XtArgVal)&__value; \
		  _Get(a); return __value; }

#define	DEFINE_SETTER(resource,type,rname)  		  \
inline	void	resource (type val) const			  \
		{ Arg a; a.name = const_cast<char*>(rname); a.value = (XtArgVal)val; _Set(a); }

#define	DEFINE_ARG(resource,type,rname)			 \
inline	WArgList& resource (type val, WArgList& _w) const	 \
	        { return _w.Add (rname, (XtArgVal)val); }

#define	DEFINE_GETTER_SETTER(resource,type,rname)  		  \
	DEFINE_GETTER(resource,type,rname)  		  	  \
	DEFINE_SETTER(resource,type,rname)			  \
	DEFINE_ARG(resource, type,rname)

#define	DEFINE_INIT(class_name, base, widget_class)				  \
inline	class_name (Widget w) : base(w) {}				  \
inline	class_name (const WComposite& father,			  \
		    WidgetClass c = (WidgetClass)widget_class,		  \
		    const char *name = _stringify(class_name),	  \
		    ArgList args = NULL, Cardinal card = 0)	  \
		: base(father, c, name, args, card) {}	  	  \
inline	class_name (const WComposite& father,		  	  \
		    const char *name,				  \
		    ArgList args = NULL, Cardinal card = 0)	  \
		: base(father, (WidgetClass)widget_class, name, args, card) {} \
inline	class_name (const WComposite& father,		  	  \
		    const char *name,				  \
		    const WArgList& args)				  \
		: base(father, (WidgetClass)widget_class, name, args.Args(), args.NumArgs()) {}

#define DEFINE_POPUP_INIT(class_name, base, widget_class)			  \
inline	class_name (const WComposite& father,			  \
		    Boolean popup,				  \
		    WidgetClass c = (WidgetClass)widget_class,		  \
		    const char *name = _stringify(class_name),	  \
		    ArgList args = NULL, Cardinal card = 0)	  \
		: base(father, popup, c, name, args, card) {}  	  \
inline	class_name (const WComposite& father,		  	  \
		    Boolean popup,				  \
		    const char *name,				  \
		    ArgList args = NULL, Cardinal card = 0)	  \
		: base(father, popup, (WidgetClass)widget_class, name, args, card) {} \
inline	class_name (const WComposite& father,		  	  \
		    Boolean popup,				  \
		    const char *name,				  \
		    const WArgList& args)				  \
		: base(father, popup, (WidgetClass)widget_class, name, args.Args(), args.NumArgs()) {} \
inline	void Popup (XtGrabKind grab = XtGrabNone) 		  \
		{ XtPopup(widget,grab); }	       	  	  \
inline	void Popdown () { XtPopdown(widget); }

#define	DEFINE_CINIT(class_name, base, widget_class)				  \
inline	class_name (Widget w) : base(w) {}				  \
inline	class_name (WObject& o) : base(o) {}


#define DEFINE_CALLBACK(cb_name, cb_res)			      \
inline	void	_concat(Add,cb_name) (XtCallbackProc proc, XtPointer closure = 0) const \
		{ XtAddCallback(widget, cb_res, proc, closure); }     \
inline	void	_concat(Remove,cb_name) (XtCallbackProc proc, XtPointer closure = 0) const \
		{ XtRemoveCallback(widget, cb_res, proc, closure); }     \
inline	void	_concat(Call,cb_name) (XtPointer call_data) const \
		{ XtCallCallbacks(widget, cb_res, call_data); }     \
inline	void	_concat(RemoveAll,cb_name) () const \
		{ XtRemoveAllCallbacks(widget, cb_res); } \
	DEFINE_GETTER_SETTER (cb_name, XtCallbackList, cb_res) \
inline	WCallback*	_concat(Set,cb_name) (WWL* obj, WWL_FUN fun) const	{ return _SetCallback (cb_res, obj, fun); }

#ifndef NULLWidget
#define NULLWidget	((Widget)0)
#endif
#endif
