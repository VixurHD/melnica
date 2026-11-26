

#define SCENE_LIST(X) \
  X(WIN_MENU,   500, 400, "Melnica - Menu") \
  X(WIN_GAME,   500, 400, "Melnica - Menu") \
  X(WIN_EDITOR, 500, 400, "Melnica - Menu") \
  X(WIN_SERVER, 500, 400, "Melnica - Menu")

typedef enum {
#define AS_ENUM(name, w, h, title, ...) name,
  SCENE_LIST(AS_ENUM)
#undef AS_ENUM
} WinScene;

