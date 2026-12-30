/* $Id: sample.xaw.cc,v 1.2 91/02/26 16:26:36 jdf Exp $ */
#include "WWL/TopLevelShell.h"
#include "WWL/Command.h"

#include <stdlib.h>

static void
do_quit (Widget w, XtPointer, XtPointer)
{
  static int once;

  if (! once++)
    {
      WCommand comm(w);

      static char goodbye[] = "Goodbye Cruel World";
      comm.Label(goodbye);
    }
  else
    exit (0);
}

int
main(int argc, char* argv[])
{
  XtAppContext app;
  static char font[] = "*font: fixed";
  String defaults[] = { font, NULL };
  WTopLevelShell toplevel(XtAppInitialize (&app, "Sample", NULL, 0, &argc, argv,
                                          defaults, NULL, 0));
  WCommand comm (toplevel, "Hello World");

  toplevel.Width (200);
  toplevel.Height (100);

  comm.AddCallback (do_quit, NULL);
  comm.Manage ();

  toplevel.Realize ();

  XtAppMainLoop (app);
}

