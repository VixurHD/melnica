#ifndef SCENES_H
#define SCENES_H

#define UNIID (__COUNTER__ + 100)

#define SCENE_LIST(X) \
  /* Сцены(окна) игры
   * Имя    ,     функции обновления,  w    h    Заголовок окна   Дополнительные вызовы при переходе*/\
  X(WIN_MENU,     uad_menu,         500, 400, "Melnica - Menu"   ) \
  X(WIN_CONNECT,  uad_connect,      500, 400, "Melnica - Connect") \
  X(WIN_EDITOR,   uad_editor,       1100, 750, "Melnica - Menu") \
  /* X(WIN_GAME,     uad_game,         500, 400, "Melnica - Menu") \ */
  /* X(WIN_LOBBY,    uad_lobby,        500, 400, "Melnica - Menu") \ */
  /* X(WIN_SETTINGS, uad_settings,     500, 400, "Melnica - Menu") */

typedef enum {
#define AS_ENUM(name, uad, w, h, title, ...) name,
  SCENE_LIST(AS_ENUM)
#undef AS_ENUM
} WinScene;

extern WinScene g_current_scene;
extern WinScene g_return_scene;

void switch_window_to (WinScene next_scene);
#define go_back switch_window_to(g_return_scene);

#define AS_UAD_RE(name, uad, ...)\
void uad (void);
SCENE_LIST(AS_UAD_RE)
#undef AS_UAD_RE

#endif
