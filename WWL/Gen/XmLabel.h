// This code is automatically generated in -*- C++ -*-
#ifndef _CC_XmLabel_h
#define _CC_XmLabel_h
#ifndef _CC_XmPrimitive_h
#include "WWL/XmPrimitive.h"
#endif
#include <Xm/Label.h>
class WXmLabel : public WXmPrimitive {
public :
		DEFINE_INIT (WXmLabel, xmLabelWidgetClass)
inline	void Accelerator(char* key, WXmString s) const	{ Accelerator(key); AcceleratorText(s); }
	DEFINE_GETTER_SETTER (ShadowThickness,short,"shadowThickness")
	DEFINE_GETTER_SETTER (Alignment,unsigned char,"alignment")
	DEFINE_GETTER_SETTER (LabelType,unsigned char,"labelType")
	DEFINE_GETTER_SETTER (MarginWidth,short,"marginWidth")
	DEFINE_GETTER_SETTER (MarginHeight,short,"marginHeight")
	DEFINE_GETTER_SETTER (MarginLeft,short,"marginLeft")
	DEFINE_GETTER_SETTER (MarginRight,short,"marginRight")
	DEFINE_GETTER_SETTER (MarginTop,short,"marginTop")
	DEFINE_GETTER_SETTER (MarginBottom,short,"marginBottom")
	DEFINE_GETTER_SETTER (FontList,XmFontList,"fontList")
	DEFINE_GETTER_SETTER (LabelPixmap,Pixmap,"labelPixmap")
	DEFINE_GETTER_SETTER (LabelInsensitivePixmap,Pixmap,"labelInsensitivePixmap")
	DEFINE_GETTER_SETTER (LabelString,WXmString,"labelString")
	DEFINE_GETTER_SETTER (Mnemonic,char,"mnemonic")
	DEFINE_GETTER_SETTER (Accelerator,char*,"accelerator")
	DEFINE_GETTER_SETTER (AcceleratorText,WXmString,"acceleratorText")
	DEFINE_GETTER_SETTER (RecomputeSize,Boolean,"recomputeSize")
	DEFINE_GETTER_SETTER (StringDirection,unsigned char,"stringDirection")
};
#define	NULLWXmLabel		WXmLabel((Widget)0)
#endif
