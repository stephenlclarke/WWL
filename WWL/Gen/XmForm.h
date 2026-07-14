// This code is automatically generated in -*- C++ -*-
#ifndef _CC_XmForm_h
#define _CC_XmForm_h
#ifndef _CC_XmBulletinBoard_h
#include "WWL/XmBulletinBoard.h"
#endif
#include <Xm/Form.h>
class WXmForm : public WXmBulletinBoard {
public :
		DEFINE_INIT (WXmForm, xmFormWidgetClass)
	DEFINE_GETTER_SETTER (HorizontalSpacing,int,"horizontalSpacing")
	DEFINE_GETTER_SETTER (VerticalSpacing,int,"verticalSpacing")
	DEFINE_GETTER_SETTER (FractionBase,int,"fractionBase")
	DEFINE_GETTER_SETTER (RubberPositioning,Boolean,"rubberPositioning")
};
#define	NULLWXmForm		WXmForm((Widget)0)
class CXmForm : public CXmBulletinBoard {
public :
		DEFINE_CINIT(CXmForm, xmFormWidgetClass)
	DEFINE_GETTER_SETTER (TopAttachment,unsigned char,"topAttachment")
	DEFINE_GETTER_SETTER (BottomAttachment,unsigned char,"bottomAttachment")
	DEFINE_GETTER_SETTER (LeftAttachment,unsigned char,"leftAttachment")
	DEFINE_GETTER_SETTER (RightAttachment,unsigned char,"rightAttachment")
	DEFINE_GETTER_SETTER (TopWidget,Widget,"topWidget")
	DEFINE_GETTER_SETTER (BottomWidget,Widget,"bottomWidget")
	DEFINE_GETTER_SETTER (LeftWidget,Widget,"leftWidget")
	DEFINE_GETTER_SETTER (RightWidget,Widget,"rightWidget")
	DEFINE_GETTER_SETTER (TopPosition,int,"topPosition")
	DEFINE_GETTER_SETTER (BottomPosition,int,"bottomPosition")
	DEFINE_GETTER_SETTER (LeftPosition,int,"leftPosition")
	DEFINE_GETTER_SETTER (RightPosition,int,"rightPosition")
	DEFINE_GETTER_SETTER (TopOffset,int,"topOffset")
	DEFINE_GETTER_SETTER (BottomOffset,int,"bottomOffset")
	DEFINE_GETTER_SETTER (LeftOffset,int,"leftOffset")
	DEFINE_GETTER_SETTER (RightOffset,int,"rightOffset")
	DEFINE_GETTER_SETTER (Resizable,Boolean,"resizable")
};
#endif
