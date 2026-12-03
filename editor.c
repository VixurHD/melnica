#include "scenes.h"
#include "editor.h"

#define DDEFINE_SELECTOR(fname, LIST, etype)\
static etype g_##fname = (etype)0; \
static bool open_##fname = false;  \
DEFINE_SELECTOR(selector_##fname, LIST, etype)
/* #define use_##LIST(x, y, w, h) open_##fname = selector_##fname ((Rectangle){ x, y, w, h }, &g_##fname, open_##fname); */

DDEFINE_SELECTOR(drawmode, DRAWMODE_SELECTOR, DrawMode)

/* static DrawMode g_mode = MODE_CIRCLE; */
/* static bool open_drawmode = false; */

/* DEFINE_SELECTOR(drawmode_selector, DRAWMODE_SELECTOR, DrawMode) */

/* static LineType g_line_type = LINE_SOLID; */
/* static bool open_linetype = false; */

/* DEFINE_SELECTOR(linetype_selector, LINETYPE_SELECTOR, DrawMode) */

void uad_editor (void)
{
  BeginDrawing();

  ClearBackground((Color){ 35, 35, 40, 255 });

  DrawRectangle( 0, 0, 1100, 86, (Color){ 20, 20, 25, 255 });

  /*
   * Кнопок по x 6 по y 2
   * Расстояние между кнопками x6 y6,
   * Длина 175 высота 30
   * отступы от краёв 10
   */

  open_drawmode = selector_drawmode((Rectangle){ 10, 10, 175, 30 }, &g_drawmode, open_drawmode);

  EndDrawing();
}
