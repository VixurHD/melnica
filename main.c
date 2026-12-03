#include "raylib.h"

#include "scenes.h"

int main (void)
{
  InitWindow(500, 400, "Melnica");
  SetExitKey(KEY_NULL);
  SetTargetFPS(24);

  switch_window_to(g_current_scene);

  while (!WindowShouldClose()) {
    if (g_current_scene == WIN_MENU && IsKeyPressed(KEY_ESCAPE)) break;
    switch (g_current_scene) {
#define AS_CASE(name, uad, ...) \
    case name:\
      uad ();\
      break;
    SCENE_LIST(AS_CASE)
#undef AS_CASE
    }
  }

  CloseWindow();

  return 0;
}
