#ifndef UI_H
#define UI_H

#include <stdbool.h>

#include "raylib.h"

#include "colors.h"

bool Button (Rectangle rect, const char *text, bool active);
extern int g_focus_id;
typedef enum {
  TF_TEXT,
  TF_USERNAME,
  TF_HOST,
  TF_NUMBER,
  TF_PASSWORD
} TextFilter;
bool TextField (int id, Rectangle rect, char *buf, int cap, TextFilter filter, bool active);

/* SELECTOR */
#define SELECTOR_NAME(id, s) s,
#define SELECTOR_BUTTON(id, s)\
  if (Button((Rectangle){ rect.x, rect.y + rect.height*((id)+1),\
                          rect.width, rect.height }, s, false)) {\
    *selected = (id);\
    g_focus_id = 0;\
  }
/* open = false;\ */

#define DEFINE_SELECTOR(fname, LIST, etype)\
void fname(Rectangle rect, etype *selected, int id)\
{\
  static const char *names[] = { LIST(SELECTOR_NAME) };\
  if (Button(rect, names[*selected], true)) g_focus_id = id;\
  if (g_focus_id == id) { LIST(SELECTOR_BUTTON) }\
}

#endif
