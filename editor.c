#include "scenes.h"
#include "editor.h"

#define DDEFINE_SELECTOR(fname, LIST, etype)\
static etype g_##fname = (etype)0; \
DEFINE_SELECTOR(selector_##fname, LIST, etype)
#define SELFUNC(fname, x, y, w, h) selector_##fname ((Rectangle){ x, y, w, h }, &g_##fname, UNIID);

DDEFINE_SELECTOR(drawmode, DRAWMODE_SELECTOR, DrawMode)
DDEFINE_SELECTOR(linemode, LINEMODE_SELECTOR, LineMode)
DDEFINE_SELECTOR(gridtype, GRIDTYPE_SELECTOR, GridType)

void uad_editor (void)
{

  if (IsKeyPressed(KEY_ESCAPE)) {
    go_back
  }

  BeginDrawing();

  ClearBackground((Color){ 35, 35, 40, 255 });

  DrawRectangle( 0, 0, 1100, 86, (Color){ 20, 20, 25, 255 });

  /*
   * Кнопок по x 6 по y 2
   * Расстояние между кнопками x6 y6,
   * Длина 175 высота 30
   * отступы от краёв 10
   */

  SELFUNC(gridtype, 10, 46, 175, 30)

  SELFUNC(drawmode, 10, 10, 175, 30)
  SELFUNC(linemode, 191, 10, 175, 30)

  EndDrawing();
}
