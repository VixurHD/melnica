#include "raylib.h"

#include "scenes.h"

WinScene g_current_scene = WIN_MENU;
WinScene g_return_scene = WIN_MENU;

void switch_window_to(WinScene next_scene) {
  if (g_current_scene == next_scene) { return; }
  switch (next_scene) {
#define AS_CASE(name, uad, w, h, title, ...) \
    case name: \
    SetWindowSize(w, h); \
    SetWindowTitle(title); \
    __VA_ARGS__ \
    break;
  SCENE_LIST(AS_CASE)
#undef AS_CASE
  }
  g_return_scene = g_current_scene;
  g_current_scene = next_scene;
}

