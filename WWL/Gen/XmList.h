// This code is automatically generated in -*- C++ -*-
#ifndef _CC_XmList_h
#define _CC_XmList_h
#ifndef _CC_XmPrimitive_h
#include "WWL/XmPrimitive.h"
#endif
#include <Xm/List.h>
class WXmList : public WXmPrimitive {
public :
		DEFINE_INIT (WXmList, xmListWidgetClass)
inline	void AddItem(WXmString s,int i) const	{ XmListAddItem (widget, (XmString) s, i); }
inline	void AddItemUnselected(WXmString s, int i) const { XmListAddItemUnselected (widget, (XmString) s, i); }
inline	void DeleteItem(WXmString s) const { XmListDeleteItem (widget, (XmString) s); }
inline	void DeletePos(int i) const { XmListDeletePos (widget, i); }
inline	void SelectItem(WXmString s,Boolean b) const { XmListSelectItem (widget, (XmString) s, b); }
inline	void SelectPos(int i,Boolean b) const { XmListSelectPos (widget, i, b); }
inline	void DeselectItem(WXmString s) const { XmListDeselectItem (widget, (XmString) s); }
inline	void DeselectPos(int i) const { XmListDeselectPos (widget, i); }
inline	void DeselectAllItems() const { XmListDeselectAllItems (widget); }
inline	void SetPos(int i) const { XmListSetPos (widget, i); }
inline	void SetBottomPos(int i) const { XmListSetBottomPos (widget, i); }
inline	void SetItem(WXmString s) const { XmListSetItem (widget, (XmString) s); }
inline	void SetBottomItem(WXmString s) const { XmListSetBottomItem (widget, (XmString) s); }
inline	Boolean ItemExists(WXmString s) const { return XmListItemExists (widget, (XmString) s); }
inline	void SetHorizPos(int i) const { XmListSetHorizPos (widget, i); }
	DEFINE_GETTER_SETTER (ListSpacing,short,"listSpacing")
	DEFINE_GETTER_SETTER (ListMarginWidth,short,"listMarginWidth")
	DEFINE_GETTER_SETTER (ListMarginHeight,short,"listMarginHeight")
	DEFINE_GETTER_SETTER (FontList,XmFontList,"fontList")
	DEFINE_GETTER_SETTER (StringDirection,unsigned char,"stringDirection")
	DEFINE_GETTER_SETTER (Items,XmStringTable,"items")
	DEFINE_GETTER_SETTER (ItemCount,int,"itemCount")
	DEFINE_GETTER_SETTER (SelectedItems,XmStringTable,"selectedItems")
	DEFINE_GETTER_SETTER (SelectedItemCount,int,"selectedItemCount")
	DEFINE_GETTER_SETTER (VisibleItemCount,int,"visibleItemCount")
	DEFINE_GETTER_SETTER (SelectionPolicy,unsigned char,"selectionPolicy")
	DEFINE_GETTER_SETTER (ListSizePolicy,unsigned char,"listSizePolicy")
	DEFINE_GETTER_SETTER (ScrollBarDisplayPolicy,unsigned char,"scrollBarDisplayPolicy")
	DEFINE_GETTER_SETTER (AutomaticSelection,Boolean,"automaticSelection")
	DEFINE_GETTER_SETTER (DoubleClickInterval,int,"doubleClickInterval")
	DEFINE_CALLBACK (SingleSelectionCallback,"singleSelectionCallback")
	DEFINE_CALLBACK (MultipleSelectionCallback,"multipleSelectionCallback")
	DEFINE_CALLBACK (ExtendedSelectionCallback,"extendedSelectionCallback")
	DEFINE_CALLBACK (BrowseSelectionCallback,"browseSelectionCallback")
	DEFINE_CALLBACK (DefaultActionCallback,"defaultActionCallback")
	DEFINE_GETTER_SETTER (HorizontalScrollBar,Widget,"horizontalScrollBar")
	DEFINE_GETTER_SETTER (VerticalScrollBar,Widget,"verticalScrollBar")
};
#define	NULLWXmList		WXmList((Widget)0)
#endif
