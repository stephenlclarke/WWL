#include "WWL/Attach.h"
#include "WWL/TopLevelShell.h"
#include "WWL/XmForm.h"
#include "WWL/XmPushButton.h"
#include "WWL/XmText.h"
#include "WWL/menu.h"
#include "WWL/radiobox.h"
#include <cassert>

static_assert (XtSpecificationRelease == 5 && XlibSpecificationRelease == 5,
               "Expected the X11R5 toolkit and client library");
static_assert (XmVERSION == 1 && XmREVISION == 2, "Expected Xm 1.2");

static void
CheckArgList ()
{
	WArgList args;
	for (long i = 0; i < 20; ++i)
		args.Add (XmNwidth, i);
	assert (args.NumArgs () == 20 && args[1].value == 1 && args[19].value == 19);

	WArgList copy (args);
	args.Reset ();
	args.Add (XmNwidth, 42L);
	assert (copy[0].value == 0 && copy.NumArgs () == 20);

	Arg external = args[0];
	WArgList borrowed (&external, 1);
	borrowed.Add (XmNheight, 24L);
	assert (borrowed.Args () != &external && borrowed[0].value == 42);
	copy = borrowed;
	borrowed[1].value = 1;
	assert (copy.NumArgs () == 2 && copy[1].value == 24);
}

class Listener : public WWL {
public:
	int calls = 0;
	void Activate (WCallback*) { ++calls; }
};

static void
CheckCallbacks (WXmForm& form)
{
	WXmPopupMenu menu (form, "actions");
	auto activate = static_cast<WWL_FUN> (&Listener::Activate);
	WXmPushButtonGadget inactive = menu.AddPushButton ("inactive", nullptr, activate);
	assert (XtHasCallbacks (inactive, XmNactivateCallback) == XtCallbackHasNone);

	Listener listener;
	auto noMethod = menu.AddPushButton ("noMethod", &listener, nullptr);
	assert (XtHasCallbacks (noMethod, XmNactivateCallback) == XtCallbackHasNone);

	WXmMenuBar bar (form, "menu");
	WXmPulldownMenu file (bar, "file");
	auto noOwner = file.AddPushButton ("noOwner", nullptr, activate);
	auto noAction = file.AddPushButton ("noAction", &listener, nullptr);
	assert (XtHasCallbacks (noOwner, XmNactivateCallback) == XtCallbackHasNone);
	assert (XtHasCallbacks (noAction, XmNactivateCallback) == XtCallbackHasNone);

	WXmRadioBox box (form, "options");
	auto noTarget = box.AddToggleButton ("noTarget", nullptr, activate);
	auto noHandler = box.AddToggleButton ("noHandler", &listener, nullptr);
	assert (XtHasCallbacks (noTarget, XmNvalueChangedCallback) == XtCallbackHasNone);
	assert (XtHasCallbacks (noHandler, XmNvalueChangedCallback) == XtCallbackHasNone);

	WXmPushButtonGadget active = menu.AddPushButton ("active", &listener, activate);
	active.CallActivateCallback (nullptr);
	assert (listener.calls == 1);
}

int
main (int argc, char* argv[])
{
	CheckArgList ();
	XtAppContext app;
	WTopLevelShell shell (XtVaAppInitialize (&app, "Wrappers", NULL, 0, &argc, argv, NULL, NULL));
	WXmForm form (shell, "form");
	WXmPushButton button (form, "button");
	WXmText text (form, "text");
	WArgList size;
	button.Width (100, size);
	button.Height (30, size);
	button.Set (size);
	button << 10 << text;
	form.ManageChildren ();
	form.Manage ();
	shell.Realize ();

	assert (button.Width () == 100 && button.Height () == 30);
	assert (text.X () == button.X () && text.Y () == button.Y () + 40);
	text.SetAddMode (True);
	assert (text.GetAddMode ());
	text.SetAddMode (False);
	assert (!text.GetAddMode ());
	CheckCallbacks (form);
	shell.Destroy ();
	return 0;
}
