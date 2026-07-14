// This code is automatically generated in -*- C++ -*-
#ifndef _CC_Composite_h
#define _CC_Composite_h
#ifndef _CC_Core_h
#include "WWL/Core.h"
#endif
#include <X11/Composite.h>
class WComposite : public WCore {
public :
		DEFINE_INIT (WComposite, compositeWidgetClass)
		DEFINE_POPUP_INIT (WComposite, compositeWidgetClass)
inline	void	ManageChild (WRect w) const	{ XtManageChild(Widget(w)); }
	void	ManageChildren () const;
inline	void	UnmanageChild (WRect w) const	{ XtUnmanageChild(Widget(w)); }
	void	UnmanageChildren () const;
	DEFINE_GETTER_SETTER (InsertPosition,XtProc,"insertPosition")
};
#define	NULLWComposite		WComposite((Widget)0)
inline
WObject :: WObject (const WComposite& super,  WidgetClass c, const char* name,
		    ArgList args, Cardinal card)
{
  widget = XtCreateWidget (name, c, super.widget, args, card);
}


inline
WObject :: WObject (const WComposite& super,  Boolean popup,  WidgetClass c,
		    const char* name, ArgList args, Cardinal card)
{
	if (popup)
		widget = XtCreatePopupShell(name, c, super.widget, args, card);
	else
		widget = XtCreateWidget (name, c, super.widget, args, card);
}
#endif
