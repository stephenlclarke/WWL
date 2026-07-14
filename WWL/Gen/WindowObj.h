// This code is automatically generated in -*- C++ -*-
#ifndef _CC_WindowObj_h
#define _CC_WindowObj_h
#ifndef _CC_Rect_h
#include "WWL/Rect.h"
#endif
#include <X11/WindowObj.h>
class WWindowObj : public WRect {
public :
		DEFINE_INIT (WWindowObj, windowObjClass)
		DEFINE_POPUP_INIT (WWindowObj, windowObjClass)
inline	void	Map () const		{ XtMapWidget (widget); }
inline	void	Unmap () const	{ XtUnmapWidget (widget); }
inline	void	AddEventHandler(EventMask em, Boolean b, XtEventHandler ev, caddr_t p) const
	  	{ XtAddEventHandler(widget, em, b, ev, p); }
	DEFINE_GETTER_SETTER (Screen,void*,"screen")
	DEFINE_GETTER_SETTER (Depth,int,"depth")
	DEFINE_GETTER_SETTER (Colormap,void*,"colormap")
	DEFINE_GETTER_SETTER (Background,Pixel,"background")
	DEFINE_GETTER_SETTER (BackgroundPixmap,Pixmap,"backgroundPixmap")
	DEFINE_GETTER_SETTER (BorderColor,Pixel,"borderColor")
	DEFINE_GETTER_SETTER (BorderPixmap,Pixmap,"borderPixmap")
	DEFINE_GETTER_SETTER (MappedWhenManaged,Boolean,"mappedWhenManaged")
	DEFINE_GETTER_SETTER (Translations,XtTranslations,"translations")
	DEFINE_GETTER_SETTER (Accelerators,XtTranslations,"accelerators")
};
#define	NULLWWindowObj		WWindowObj((Widget)0)
#endif
