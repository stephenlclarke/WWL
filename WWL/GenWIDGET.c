/*	$Id: GenWIDGET.c,v 1.7 91/02/26 21:07:07 jdf Exp $
 *	$CurLog$	(Log at end)
 */
#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>
#include <string.h>

#include <X11/IntrinsicP.h>
#ifdef MOTIF
# include <Xm/XmP.h>
# ifdef DEC_MOTIF_EXTENSION
// I am not sure this is specific to DEC but this is safer...
#  include <Xm/ExtObjectP.h>
#  include <Xm/VendorEP.h>
# endif
#endif

typedef struct {
  WidgetClass*	wc;
  char*	wc_name;
  char*	header;
} widget_class_desc;

#define DEFINE_WIDGET(w,h)	extern WidgetClass w;
#define DEFINE_OBJECT(o,h)

#include "defs/GenWIDGET.def"


#define DEFINE_WIDGET(w,h)	{ &w, #w, h },
#define DEFINE_OBJECT(o,h)	{ (WidgetClass *)&o, #o, h },

static const widget_class_desc all_widgets[] = {
#include "defs/GenWIDGET.def"
};

static const char *output_dir;
static int errors;

static int
XtClassIsSubclass (WidgetClass wc1, WidgetClass wc2)
{
	while (wc1) {
		if (wc1 == wc2)
			return 1;
		wc1 = wc1->core_class.superclass;
	}
	return 0;
}

typedef struct {
  char resource[128];
  char type[128];
} Mapping;

static Mapping types[256];
static size_t type_count;

static void
read_types (const char *path)
{
  FILE *input = fopen (path, "r");
  if (!input) {
    perror (path);
    exit (1);
  }

  while (type_count < XtNumber(types) &&
         fscanf (input, " \"%127[^\"]\" \"%127[^\"]\"",
                 types[type_count].resource, types[type_count].type) == 2)
    ++type_count;
  if (!feof (input) || !type_count) {
    fprintf (stderr, "Invalid type table in %s after %zu records\n", path, type_count);
    exit (1);
  }
  fclose (input);
}

static const char *
find_type (const char *resource)
{
#ifdef ATHENA
  /* Xaw stores an enum here. Motif stores an unsigned char. */
  if (strcmp (resource, "Orientation") == 0)
    return "int";
#endif
  size_t i;
  for (i = 0; i < type_count; ++i)
    if (strcmp (resource, types[i].resource) == 0)
      return types[i].type;
  if (strncmp (resource, "Xm", 2) == 0)
    return find_type (resource + 2);
  return NULL;
}

static void
translate_resource (const XtResource *res, FILE *output)
{
  int callback = strcmp (res->resource_type, "Callback") == 0;
  const char *type = callback ? "XtCallbackList" : find_type (res->resource_type);
  if (!type) {
    fprintf (stderr, "Unknown type %s (%u bytes) for %s\n",
             res->resource_type, res->resource_size, res->resource_name);
    ++errors;
    return;
  }

  /* XtGetValues writes resource_size bytes into the generated getter. */
  fprintf (output, "\tstatic_assert (sizeof (%s) == %u, \"Wrong size for %s\");\n",
           type, res->resource_size, res->resource_name);
  fputs (callback ? "\tDEFINE_CALLBACK (" : "\tDEFINE_GETTER_SETTER (", output);

  if (islower (res->resource_name[0]))
    putc(toupper (res->resource_name[0]), output);
  else
    putc(res->resource_name[0], output);
  fputs(&res->resource_name[1], output);
  putc(',', output);

  if (! callback)
    {
      fputs (type, output);
      putc(',', output);
    }

  putc('"', output);
  fputs(res->resource_name, output);
  putc('"', output);
  fputs(")\n", output);
}

static void
add_specific_file (const char *name, const char *suffix, FILE *output)
{
  FILE* input;
  char line[BUFSIZ];

  snprintf (line, sizeof line, "defs/%s%s", name, suffix);
  input = fopen (line, "r");
  if (input == NULL)
    return;
  while (fgets(line, BUFSIZ, input) != NULL)
    fputs(line, output);
  fclose (input);
}
 
static void
translate_class (WidgetClass c, const char *wc_name, const char *header)
{
  XtResource* xtr = c->core_class.resources;
  Cardinal nxtr = c->core_class.num_resources;
  Cardinal i;
  char* name = c->core_class.class_name;
  char* super_name =  c->core_class.superclass ?
    c->core_class.superclass->core_class.class_name : 0;
#ifdef ATHENA
  /* Xaw names both Text and its AsciiText subclass "Text". */
  if (c == asciiTextWidgetClass)
    name = "AsciiText";
#endif
  char fname[1024];
  FILE* output;
  int len = snprintf (fname, sizeof fname, "%s/%s.h", output_dir, name);
  if (len < 0 || (size_t)len >= sizeof fname)
    exit (1);

  output = fopen (fname, "w");

  if (output == NULL)
    {
      perror (fname);
      exit (1);
    }

  fputs("// This code is automatically generated in -*- C++ -*-\n", output);
  fprintf (output, "#ifndef _CC_%s_h\n#define _CC_%s_h\n", name, name);

  if (super_name)
    fprintf (output, "#ifndef _CC_%s_h\n#include \"WWL/%s.h\"\n#endif\n",
	     super_name, super_name);
  else
    fputs ("#ifndef _CC_wwl_h\n#include \"WWL/wwl.h\"\n#endif\n", output);

#ifdef ATHENA
  if (c == textSrcObjectClass || c == textSinkObjectClass)
    fputs ("#include <X11/Xaw/Text.h>\n", output);
#endif
  /* The R5 private VendorShell declaration needs the same linkage as Xm. */
  fprintf (output, "extern \"C\" {\n#include <%s>\n}\n", header);

  if (super_name)
    {
      fprintf (output, "class W%s : public W%s {\npublic :\n",
	       name, super_name);
      fprintf (output, "\t\tDEFINE_INIT (W%s, W%s, %s)\n",
	       name, super_name, wc_name);
      if ((strlen (wc_name) >= 15 && strcmp(wc_name + strlen (wc_name) - 15,
		  "hellWidgetClass") == 0) ||
	  (strcmp(wc_name,"compositeWidgetClass") == 0) ||
	  (strcmp(wc_name,"widgetClass") == 0) ||
	  (strcmp(wc_name,"windowObjClass") == 0) ||
	  (strcmp(wc_name,"rectObjClass") == 0)) {
	      fprintf (output, "\t\tDEFINE_POPUP_INIT (W%s, W%s, %s)\n",
		       name, super_name, wc_name);
      }
    }
  else
    fprintf (output,
	     "class W%s {\nprotected :\n\tWidget\twidget;\npublic :\n",
	     name);

  add_specific_file (name, ".def", output);
#if XT_REVISION >= 4
  if (c == widgetClass)
    add_specific_file ("WindowObj", ".def", output);
#endif

  for (i = 0; i < nxtr; i++)
    translate_resource (&xtr[i], output);

  fputs("};\n", output);
  fprintf(output, "#define	NULLW%s		W%s((Widget)0)\n", name, name);

  if (XtClassIsSubclass (c, constraintWidgetClass))
    {
      ConstraintWidgetClass cwc = (ConstraintWidgetClass)c;

      XtResource* xtr = cwc->constraint_class.resources;
      Cardinal nxtr = cwc->constraint_class.num_resources;

      if (c == constraintWidgetClass)
	fprintf (output,
		 "class C%s {\nprotected :\n\tWidget\twidget;\npublic :\n",
		 name);
      else
	{
	  fprintf (output, "class C%s : public C%s {\npublic :\n",
		   name, super_name);
	  fprintf (output, "\t\tDEFINE_CINIT(C%s, C%s, %s)\n",
		   name, super_name, wc_name);
	}

      for (i = 0; i < nxtr; i++)
	translate_resource (&xtr[i], output);
      
      add_specific_file (name, ".cdef", output);
      fputs("};\n", output);
    }

  add_specific_file (name, ".ext", output);

  fputs ("#endif\n", output);
  if (fclose (output) != 0) { perror (fname); exit (1); }
}

int
main (int argc, char **argv)
{
  Cardinal i;
  output_dir = argc > 1 ? argv[1] : "Gen";
  read_types ("defs/GenWIDGET.typ");
  for (i = 0; i < XtNumber (all_widgets); i++)
    translate_class (*all_widgets[i].wc,
		     all_widgets[i].wc_name,
		     all_widgets[i].header);

  return errors != 0;
}
/*	$Log:	GenWIDGET.c,v $
 *Revision 1.7  91/02/26  21:07:07  jdf
 *Forgotten to handle windowObjectClass to generate POPUP_INIT, useful
 *only for X11R3.
 *
 *Revision 1.6  91/02/25  15:21:46  jdf
 *Handling of Motif resources starting with Xm
 *Shell widgets handleld specially.
 *DEC widgets supported.
 *
 *Revision 1.5  90/11/08  11:50:06  jdf
 *Fixed a call to fread
 *
 *Revision 1.4  90/08/16  18:44:40  jdf
 *Changed GenWIDGET.ass in GenWIDGET.typ
 *
 *Revision 1.3  90/08/13  19:29:27  mbl
 *generate .def before resource list
 *
 *Revision 1.2  90/08/09  17:55:43  jdf
 *changed C++ comments into C comments.
 *
 * Revision 1.1  90/08/09  17:21:44  jdf
 * Initial revision
 */
