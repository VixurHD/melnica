#ifndef EDITOR_H
#define EDITOR_H

#include <stdbool.h>

#include "raylib.h"

#include "UI.h"

#define DRAWMODE_SELECTOR(X)\
  X(MODE_CIRCLE, "Circle")\
  X(MODE_LINE,   "Line"  )\
  X(MODE_ERASE,  "Erase" )

#define LINEMODE_SELECTOR(X)\
  X(LINE_SOLID,  "Solid" )\
  X(LINE_DASHED, "Dashed")\
  X(LINE_WAVY,   "Wavy"  )

#define GRIDTYPE_SELECTOR(X)\
  X(GRID_RADIAL,  "Radial" )\
  X(GRID_CARTESIAN, "Cartesian")

typedef enum {
#define AS_ENUM(id, s) id,
  DRAWMODE_SELECTOR(AS_ENUM)
} DrawMode;

typedef enum {
  LINEMODE_SELECTOR(AS_ENUM)
} LineMode;

typedef enum {
  GRIDTYPE_SELECTOR(AS_ENUM)
#undef AS_ENUM
} GridType;

#endif
