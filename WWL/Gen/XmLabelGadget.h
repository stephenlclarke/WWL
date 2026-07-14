// This code is automatically generated in -*- C++ -*-
#ifndef _CC_XmLabelGadget_h
#define _CC_XmLabelGadget_h
#ifndef _CC_XmGadget_h
#include "WWL/XmGadget.h"
#endif
#include <Xm/LabelG.h>
class WXmLabelGadget : public WXmGadget {
public :
		DEFINE_INIT (WXmLabelGadget, xmLabelGadgetClass)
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
#define	NULLWXmLabelGadget		WXmLabelGadget((Widget)0)
#endif
