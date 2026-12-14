#include "main.h"

#include "scenes.h"
#include "editor.h"

#define DDEFINE_SELECTOR(fname, LIST, etype)\
static etype g_##fname = (etype)0; \
DEFINE_SELECTOR(selector_##fname, LIST, etype)
#define SELFUNC(fname, x, y, w, h) selector_##fname ((Rectangle){ x, y, w, h }, &g_##fname, UNIID);

DDEFINE_SELECTOR(drawmode, DRAWMODE_SELECTOR, DrawMode)
DDEFINE_SELECTOR(linemode, LINEMODE_SELECTOR, LineMode)
DDEFINE_SELECTOR(gridtype, GRIDTYPE_SELECTOR, GridType)

int g_gridstep = 0;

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
#define BUTTON( x, y, w, h, text)\
  if (Button((Rectangle){ x, y, w, h }, text, 0))

  SELFUNC(gridtype, 10, 46, 175, 30)
  if (g_gridtype == GRID_CARTESIAN) {
    TODO("Сделать из этого один макросс")
    /* У +- кнопок + и - размера 60, между цифры длиною 55 */
    #define XPM 191
      /* временный макрос для удобстав (ПОТОМ УДАЛИТЬ) */  
    BUTTON( XPM, 46, 60, 30, "-") {
      if (--g_gridstep <= 5) {
        g_gridstep = 5;
        /* update text pointer */
      }
    }
#define TEXTFROMINT(n) TextFormat("%d", n)
    /* DrawText(TEXTFROMINT(g_gridstep), (int)(XPM+60+(55- MeasureText(TEXTFROMINT(g_gridstep), 18))/2), (int)(46+ (30- 18)/2), 18, RAYWHITE); */
    TextField(UNIID, (Rectangle){ (int)(XPM+60+(55- MeasureText(TEXTFROMINT(g_gridstep), 18))/2), (int)(46+ (30- 18)/2) }, g_gridstep, sizeof(g_gridstep), TF_NUMBER, true);
    BUTTON( XPM+60+55, 46, 60, 30, "+") {
      if (++g_gridstep >= 25) {
        g_gridstep = 25;
        /* update text pointer */
      }
    }

  } else { /* "else if" probably */
    sorry
  }

  SELFUNC(drawmode, 10, 10, 175, 30)
  SELFUNC(linemode, 191, 10, 175, 30)

  EndDrawing();
}
