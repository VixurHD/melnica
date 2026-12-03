#ifndef EDITOR_H
#define EDITOR_H

#include <stdbool.h>

#include "raylib.h"

#include "UI.h"

#define DRAWMODE_SELECTOR(X)\
  X(MODE_CIRCLE, "Circle")\
  X(MODE_LINE,   "Line"  )\
  X(MODE_ERASE,  "Erase" )

typedef enum {
#define AS_ENUM(id, s) id,
  DRAWMODE_SELECTOR(AS_ENUM)
#undef AS_ENUM
} DrawMode;



#endif
