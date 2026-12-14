#include "raylib.h"

#include "UI.h"

#include <string.h>

bool Button (Rectangle rect, const char *text, bool active)
{
  bool hovered = CheckCollisionPointRec(GetMousePosition(), rect);

  Color bg = active ? (Color){ 70, 130, 200, 255 }
                    : (hovered ? (Color){ 90, 90, 90, 255 } : (Color){ 60, 60, 60, 255 });

  DrawRectangleRec(rect, bg);
  DrawRectangleLinesEx(rect, 1, (Color){ 20, 20, 20, 255 });

  int textWidth = MeasureText(text, 18);
  DrawText(text,
           (int)(rect.x + (rect.width - textWidth) / 2),
           (int)(rect.y + (rect.height - 18) / 2),
           18, RAYWHITE);

  return hovered && IsMouseButtonPressed(MOUSE_BUTTON_LEFT);
}

int g_focus_id = 0;
int g_in_block_id = -1;
static bool filter_char(TextFilter f, int ch, char *out) {
  switch (f) {
    case TF_TEXT:
      if (ch < 32 || ch > 126)
        return false;
      break;
    case TF_USERNAME:
      if (ch >= 'A' && ch <= 'Z')
        ch += 32;
      if (!((ch >= 'a' && ch <= 'z') || (ch >= '0' && ch <= '9') || ch == '_'))
        return false;
      break;
    case TF_NUMBER:
      if (ch < '0' || ch > '9')
        return false;
      break;
    case TF_PASSWORD:
      if (ch <= 32 || ch > 126)
        return false;
      break;
    case TF_HOST:
      if ((ch < '0' || ch > '9') && ch != '.')
        return false;
  }
  *out = (char)ch;
  return true;
}

bool TextField(int id, Rectangle rect, char *buf, int cap, TextFilter filter, bool active) {
  bool entered = false;
  bool hovered = CheckCollisionPointRec(GetMousePosition(), rect);

  if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT)) {
    if (hovered && active)     g_focus_id = id;
    else if (g_focus_id == id) {
      g_focus_id =  0;
      SetMouseCursor(MOUSE_CURSOR_DEFAULT);
    }
  }
  bool focused = (g_focus_id == id) && active;

  if (focused) {
    int len = (int)strlen(buf);

    int ch;
    while ((ch = GetCharPressed()) > 0) {
      char c;
      if (len < cap - 1 && filter_char(filter, ch, &c)) {
        buf[len++] = c;
        buf[len] = '\0';
      }
    }
    bool ctrl = IsKeyDown(KEY_LEFT_CONTROL);
    if (ctrl && IsKeyPressed(KEY_V)) {
      const char *clip = GetClipboardText();
      for (; clip && *clip; ++clip) {
        char c;
        if (len < cap - 1 && filter_char(filter, (unsigned char)*clip, &c)) {
          buf[len++] = c;
          buf[len] = '\0';
        }
      }
    }
    if ((IsKeyPressed(KEY_BACKSPACE) || IsKeyPressedRepeat(KEY_BACKSPACE)) && len > 0) buf[--len] = '\0';
    if (IsKeyPressed(KEY_ENTER) || IsKeyPressed(KEY_KP_ENTER)) entered = true;
  }
  if (hovered && active) SetMouseCursor(MOUSE_CURSOR_IBEAM);
  else if (hovered) SetMouseCursor(MOUSE_CURSOR_DEFAULT);

  Color bg = active ? (focused ? (Color){ 245, 245, 250, 255 } : LIGHTGRAY) : (Color){ 70, 70, 75, 255 };
  DrawRectangleRec(rect, bg);
  DrawRectangleLinesEx(rect, focused ? 2 : 1, focused ? (Color){ 70, 130, 200, 255 } : (Color){ 20, 20, 20, 255 });

  char shown[256];
  int n = (int)strlen(buf);
  if (n > (int)sizeof(shown) - 1) n = (int)sizeof(shown) - 1;
  if (filter == TF_PASSWORD) { memset(shown, '*', (size_t)n); shown[n] = '\0'; }
  else { memcpy(shown, buf, (size_t)n); shown[n] = '\0'; }

  const int fs = 20;
  int tw = MeasureText(shown, fs);
  int maxW = (int)rect.width - 12;
  int off = tw > maxW ? tw - maxW : 0;

  BeginScissorMode((int)rect.x + 2, (int)rect.y + 2, (int)rect.width - 4, (int)rect.height - 4);
  DrawText(shown, (int)rect.x + 6 - off, (int)(rect.y + (rect.height - fs) / 2), fs, !active ? LIGHTGRAY : BLACK);
  if (focused && ((int)(GetTime() * 2.0) % 2 == 0)) {
      int cx = (int)rect.x + 7 + tw - off;
      DrawRectangle(cx, (int)rect.y + 5, 2, (int)rect.height - 10, BLACK);
  }
  EndScissorMode();

  return entered;
}

