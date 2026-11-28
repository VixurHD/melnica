#include "raylib.h"

#include "scenes.h"
#include "menu.h"

#include "colors.h"

void uad_menu (void)
{
  BeginDrawing();

  ClearBackground(COLOR_BG);

  DrawText("Main menu", 150, 100, 24, RAYWHITE);

  EndDrawing();
}
