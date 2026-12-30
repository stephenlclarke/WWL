#include "WWL/Attach.h"
#include <Xm/Form.h>
#include <Xm/PushB.h>
#include <assert.h>
#include <stdio.h>
#include <stdlib.h>

static WObject
Button (Widget form, const char* name)
{
	return XtVaCreateManagedWidget (name, xmPushButtonWidgetClass, form,
		XmNwidth, 60, XmNheight, 25, XmNborderWidth, 0,
		XmNleftOffset, 10, XmNtopOffset, 15, NULL);
}

static void
CheckPosition (Widget widget, int x, int y)
{
	Position actualX, actualY;
	XtVaGetValues (widget, XmNx, &actualX, XmNy, &actualY, NULL);
	if (actualX != x || actualY != y) {
		fprintf (stderr, "%s expected (%d, %d), got (%d, %d)\n",
			 XtName(widget), x, y, actualX, actualY);
		exit (1);
	}
}

int
main (int argc, char* argv[])
{
	XtAppContext app;
	Widget shell = XtVaAppInitialize (&app, "AttachTest", NULL, 0, &argc, argv, NULL, NULL);
	Widget form = XtVaCreateManagedWidget ("form", xmFormWidgetClass, shell,
		XmNwidth, 300, XmNheight, 200,
		XmNhorizontalSpacing, 7, XmNverticalSpacing, 9, NULL);
	WObject a = Button (form, "a");
	WObject b = Button (form, "b");
	WObject c = Button (form, "c");
	WObject d = Button (form, "d");
	WObject e = Button (form, "e");
	WObject f = Button (form, "f");
	WObject g = Button (form, "g");
	WObject h = Button (form, "h");
	XtVaSetValues (Widget(a), XmNleftAttachment, XmATTACH_FORM,
		       XmNtopAttachment, XmATTACH_FORM, NULL);

	WObject& last = a << b << c << d << e;
	WObject& corner = b >> f >> g << h;
	assert (&last == &e && &corner == &h);
	XtRealizeWidget (shell);
	CheckPosition (a, 10, 15);
	CheckPosition (b, 10, 40);
	CheckPosition (c, 10, 65);
	CheckPosition (d, 10, 90);
	CheckPosition (e, 10, 115);
	CheckPosition (f, 70, 40);
	CheckPosition (g, 130, 40);
	CheckPosition (h, 130, 65);

	XtVaSetValues (Widget(b), XmNwidth, 80, XmNheight, 35, NULL);
	CheckPosition (c, 10, 75);
	CheckPosition (e, 10, 125);
	CheckPosition (f, 90, 40);
	CheckPosition (h, 150, 65);

	WObject& column = a << 10 << b << c << 4 << d << e;
	WObject& row = b >> 10 >> f >> g << 6 << h;
	assert (&column == &e && &row == &h);
	CheckPosition (b, 10, 50);
	CheckPosition (c, 10, 85);
	CheckPosition (d, 10, 114);
	CheckPosition (e, 10, 139);
	CheckPosition (f, 100, 50);
	CheckPosition (g, 160, 50);
	CheckPosition (h, 160, 81);

	XtVaSetValues (Widget(b), XmNwidth, 60, XmNheight, 25, NULL);
	CheckPosition (c, 10, 75);
	CheckPosition (f, 80, 50);
	CheckPosition (h, 140, 81);

	a << b >> f;
	CheckPosition (b, 10, 40);
	CheckPosition (f, 70, 40);
	XtDestroyWidget (shell);
	return 0;
}
