// This code is automatically generated in -*- C++ -*-
#ifndef _CC_XmRowColumn_h
#define _CC_XmRowColumn_h
#ifndef _CC_XmManager_h
#include "WWL/XmManager.h"
#endif
#include <Xm/RowColumn.h>
class WXmRowColumn : public WXmManager {
public :
		DEFINE_INIT (WXmRowColumn, xmRowColumnWidgetClass)
	DEFINE_GETTER_SETTER (ResizeWidth,Boolean,"resizeWidth")
	DEFINE_GETTER_SETTER (ResizeHeight,Boolean,"resizeHeight")
	DEFINE_GETTER_SETTER (WhichButton,unsigned int,"whichButton")
	DEFINE_GETTER_SETTER (AdjustLast,Boolean,"adjustLast")
	DEFINE_GETTER_SETTER (MarginWidth,Dimension,"marginWidth")
	DEFINE_GETTER_SETTER (MarginHeight,Dimension,"marginHeight")
	DEFINE_CALLBACK (EntryCallback,"entryCallback")
	DEFINE_CALLBACK (MapCallback,"mapCallback")
	DEFINE_CALLBACK (UnmapCallback,"unmapCallback")
	DEFINE_GETTER_SETTER (Orientation,unsigned char,"orientation")
	DEFINE_GETTER_SETTER (Spacing,Dimension,"spacing")
	DEFINE_GETTER_SETTER (EntryBorder,Dimension,"entryBorder")
	DEFINE_GETTER_SETTER (IsAligned,Boolean,"isAligned")
	DEFINE_GETTER_SETTER (EntryAlignment,unsigned char,"entryAlignment")
	DEFINE_GETTER_SETTER (AdjustMargin,Boolean,"adjustMargin")
	DEFINE_GETTER_SETTER (Packing,unsigned char,"packing")
	DEFINE_GETTER_SETTER (NumColumns,short,"numColumns")
	DEFINE_GETTER_SETTER (RadioBehavior,Boolean,"radioBehavior")
	DEFINE_GETTER_SETTER (RadioAlwaysOne,Boolean,"radioAlwaysOne")
	DEFINE_GETTER_SETTER (IsHomogeneous,Boolean,"isHomogeneous")
	DEFINE_GETTER_SETTER (EntryClass,int,"entryClass")
	DEFINE_GETTER_SETTER (RowColumnType,unsigned char,"rowColumnType")
	DEFINE_GETTER_SETTER (MenuHelpWidget,Widget,"menuHelpWidget")
	DEFINE_GETTER_SETTER (LabelString,WXmString,"labelString")
	DEFINE_GETTER_SETTER (SubMenuId,Widget,"subMenuId")
	DEFINE_GETTER_SETTER (MenuHistory,Widget,"menuHistory")
	DEFINE_GETTER_SETTER (PopupEnabled,Boolean,"popupEnabled")
	DEFINE_GETTER_SETTER (MenuAccelerator,char*,"menuAccelerator")
	DEFINE_GETTER_SETTER (Mnemonic,char,"mnemonic")
};
#define	NULLWXmRowColumn		WXmRowColumn((Widget)0)
class CXmRowColumn : public CXmManager {
public :
		DEFINE_CINIT(CXmRowColumn, xmRowColumnWidgetClass)
};
#endif
