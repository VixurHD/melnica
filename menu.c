#include <stdbool.h>

#include "raylib.h"

#include "menu.h"
#include "scenes.h"
#include "UI.h"

#include "main.h"

/* enum { */
/* #define AS_ENUM(id, s) id, */
/*   TEST_SELECTOR(AS_ENUM) */
/* #undef AS_ENUM */
/*     SEL_COUNT */
/* }; */

/* DEFINE_SELECTOR(sel_selector, TEST_SELECTOR) */


void uad_menu (void)
{
  BeginDrawing();

  once {
    log_info("first");
  }

  ClearBackground(COLOR_BG);

  DrawText("Main menu", 150, 100, 24, RAYWHITE);

#define BUTTON( x, y, w, h, text)\
  if (Button((Rectangle){ x, y, w, h }, text, 0))
  BUTTON( 150, 125, 200, 25, "Connect")    { switch_window_to(WIN_CONNECT); }
  BUTTON( 150, 150, 200, 25, "Editor")     { switch_window_to(WIN_EDITOR);  }
  BUTTON( 150, 175, 200, 25, "Play local") { switch_window_to(WIN_CONNECT); }
  BUTTON( 150, 200, 200, 25, "Settings")   { switch_window_to(WIN_CONNECT); }

  /* static int select = SEL_AUTO; */
  /* static bool open = false; */
  /* open = sel_selector((Rectangle){ 150, 125, 200, 25 }, &select, open); */

  EndDrawing();
}
