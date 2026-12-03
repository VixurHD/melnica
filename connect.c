#include "raylib.h"

#include "connect.h"

#include "scenes.h"
#include "UI.h"

static char g_host_text[64];
static char g_port_text[8];

void uad_connect (void)
{
  BeginDrawing();

  ClearBackground(COLOR_BG);

  DrawText("Connect to lobby", 150, 100, 24, RAYWHITE);

  DrawText("Server address", 40, 130, 16, GRAY);
  DrawText("Port", 330, 130, 16, GRAY);
  TextField(ID_HOST, (Rectangle){ 40, 152, 280, 30 }, g_host_text, sizeof(g_host_text), TF_HOST, true);
  TextField(ID_PORT, (Rectangle){ 330, 152, 130, 30 }, g_port_text, sizeof(g_port_text), TF_NUMBER, true);

  if (Button((Rectangle){ 380, 360, 100, 28 }, "Back", false) || IsKeyPressed(KEY_ESCAPE)) {
    go_back
  }

  EndDrawing();
}
