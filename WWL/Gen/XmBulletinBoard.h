// This code is automatically generated in -*- C++ -*-
#ifndef _CC_XmBulletinBoard_h
#define _CC_XmBulletinBoard_h
#ifndef _CC_XmManager_h
#include "WWL/XmManager.h"
#endif
#include <Xm/BulletinB.h>
class WXmBulletinBoard : public WXmManager {
public :
		DEFINE_INIT (WXmBulletinBoard, xmBulletinBoardWidgetClass)
	DEFINE_GETTER_SETTER (ShadowType,unsigned char,"shadowType")
	DEFINE_GETTER_SETTER (ShadowThickness,short,"shadowThickness")
	DEFINE_GETTER_SETTER (MarginWidth,short,"marginWidth")
	DEFINE_GETTER_SETTER (MarginHeight,short,"marginHeight")
	DEFINE_GETTER_SETTER (DefaultButton,Widget,"defaultButton")
	DEFINE_GETTER_SETTER (CancelButton,Widget,"cancelButton")
	DEFINE_CALLBACK (FocusCallback,"focusCallback")
	DEFINE_CALLBACK (MapCallback,"mapCallback")
	DEFINE_CALLBACK (UnmapCallback,"unmapCallback")
	DEFINE_GETTER_SETTER (StringDirection,unsigned char,"stringDirection")
	DEFINE_GETTER_SETTER (ButtonFontList,XmFontList,"buttonFontList")
	DEFINE_GETTER_SETTER (LabelFontList,XmFontList,"labelFontList")
	DEFINE_GETTER_SETTER (TextFontList,XmFontList,"textFontList")
	DEFINE_GETTER_SETTER (TextTranslations,XtTranslations,"textTranslations")
	DEFINE_GETTER_SETTER (AllowOverlap,Boolean,"allowOverlap")
	DEFINE_GETTER_SETTER (AutoUnmanage,Boolean,"autoUnmanage")
	DEFINE_GETTER_SETTER (DefaultPosition,Boolean,"defaultPosition")
	DEFINE_GETTER_SETTER (ResizePolicy,unsigned char,"resizePolicy")
	DEFINE_GETTER_SETTER (NoResize,Boolean,"noResize")
	DEFINE_GETTER_SETTER (DialogStyle,unsigned char,"dialogStyle")
	DEFINE_GETTER_SETTER (DialogTitle,WXmString,"dialogTitle")
};
#define	NULLWXmBulletinBoard		WXmBulletinBoard((Widget)0)
class CXmBulletinBoard : public CXmManager {
public :
		DEFINE_CINIT(CXmBulletinBoard, xmBulletinBoardWidgetClass)
};
#endif
