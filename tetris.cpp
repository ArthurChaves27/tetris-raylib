#include <bits/stdc++.h>
#include <raylib.h>

using namespace std;

int main () { 

  Rectangle rec = {25,25,25,25};

  InitWindow(360, 540, "test");
  SetTargetFPS(60); 
  
  vector<vector<vector<int>>> pieces = {
    {{0, 1, 1, 1},{0, 0, 0, 1},{0, 0,0, 0},{0, 0, 0, 0}}, //Left L
    {{0, 1, 1, 1},{0, 0, 0, 1},{0, 0,0, 0},{0, 0, 0, 0}}, // Right L
    {{0, 1, 1, 0},{0, 1, 1, 0},{0, 0, 0, 0},{0, 0, 0, 0}}, // Block
    {{0, 1, 1, 0},{0, 1, 1, 0},{0, 0, 0, 0},{0, 0, 0, 0}}, // Invertec T
    {{0, 0, 1, 0},{0, 0, 1, 1},{0, 0,0, 1}, {0, 0, 0, 0}}, // Z
    {{0,0, 0, 1},{0,0, 1, 1},{0,0,1, 0},{0, 0, 0, 0}}, // Inverted Z
    {{1,1, 1, 1},{0,0, 0, 0},{0,0,0, 0},{0, 0, 0, 0}} // Reto
  };

  int n = GetRandomValue(0, 6);
  vector<vector<int>> grid = pieces[n]; 

  while (!WindowShouldClose()) {
    ClearBackground(WHITE);
    if(IsKeyPressed(KEY_N)){ 
      n = GetRandomValue(0, 6);;
      grid = pieces[n];
    }
    BeginDrawing();
      for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) { 
          if(grid[i][j] == 1) DrawRectangleRounded((Rectangle){(float)(25*(i+1)), (float)(25*(j+1)), 25, 25}, 0.2, 0, RED);
        }
      }
    EndDrawing();
  }

  CloseWindow();

  return 0;
}
