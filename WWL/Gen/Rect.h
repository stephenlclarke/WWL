// This code is automatically generated in -*- C++ -*-
#ifndef _CC_Rect_h
#define _CC_Rect_h
#ifndef _CC_Object_h
#include "WWL/Object.h"
#endif
#include <X11/RectObj.h>
class WRect : public WObject {
public :
		DEFINE_INIT (WRect, rectObjClass)
		DEFINE_POPUP_INIT (WRect, rectObjClass)
inline	void	Manage () const	{ XtManageChild (widget); }
inline	void	Unmanage () const { XtUnmanageChild (widget); }
inline	Boolean	IsManaged () const	{ return XtIsManaged (widget); }
inline	void	SetSensitive (Boolean o) const	{ XtSetSensitive (widget, o); }
inline	Boolean	IsSensitive () const	{ return XtIsSensitive (widget); }
	DEFINE_GETTER_SETTER (AncestorSensitive,Boolean,"ancestorSensitive")
	DEFINE_GETTER_SETTER (X,Position,"x")
	DEFINE_GETTER_SETTER (Y,Position,"y")
	DEFINE_GETTER_SETTER (Width,Dimension,"width")
	DEFINE_GETTER_SETTER (Height,Dimension,"height")
	DEFINE_GETTER_SETTER (BorderWidth,Dimension,"borderWidth")
	DEFINE_GETTER_SETTER (Sensitive,Boolean,"sensitive")
};
#define	NULLWRect		WRect((Widget)0)
#endif
