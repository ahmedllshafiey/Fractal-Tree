#include "../include/raylib.h"
#include <math.h>

#define HEIGHT 800
#define WIDTH 800
#define FPS 60
#define BRANCH_ANGLE (30 * DEG2RAD)
#define LEVEL 15

void DrawBranch(float x, float y, float length, float angle, float thickness,
                int level) {
  if (level > LEVEL)
    return;

  Vector2 start = {x, y};
  Vector2 end = {x + length * cosf(angle), y - length * sinf(angle)};

  DrawLineEx(start, end, thickness, RAYWHITE);

  // Left branch
  DrawBranch(end.x, end.y, length * 0.7f, angle + BRANCH_ANGLE,
             thickness * 0.7f, level + 1);

  // Right branch
  DrawBranch(end.x, end.y, length * 0.7f, angle - BRANCH_ANGLE,
             thickness * 0.7f, level + 1);
}

int main(void) {
  InitWindow(WIDTH, HEIGHT, "Fractal Tree");
  SetTargetFPS(FPS);

  while (!WindowShouldClose()) {
    BeginDrawing();
    ClearBackground(BLACK);

    DrawBranch(WIDTH / 2.0f, HEIGHT - 20, 200, 90 * DEG2RAD, 20, 0);

    EndDrawing();
  }

  CloseWindow();
  return 0;
}
