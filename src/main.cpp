/*
Raylib example file.
This is an example main file for a simple raylib project.
Use this as a starting point or replace it with your code.

by Jeffery Myers is marked with CC0 1.0. To view a copy of this license, visit https://creativecommons.org/publicdomain/zero/1.0/

*/

#include "raylib.h"

#include "resource_dir.h"	// utility header for SearchAndSetResourceDir

int main ()
{
	int ballX = 300;
	int ballY = 300;
	Color green = {20, 160, 133, 255};

	InitWindow(600, 600, "My First raylib Game");
	SetTargetFPS(60);

	// Game Loop
	while (WindowShouldClose() == false)
	{
		// 1. Event Handling
		if(IsKeyDown(KEY_RIGHT) || IsKeyDown(KEY_D)){
			ballX += 3;
		}else if(IsKeyDown(KEY_LEFT)){
			ballX -= 3;
		}else if(IsKeyDown(KEY_UP)) {
			ballY -= 3;
		}else if(IsKeyDown(KEY_DOWN)) {
			ballY += 3;
		}
		// 2. Updating Positions
		

		// 3. Drawing
		BeginDrawing();
		ClearBackground(green);
		DrawCircle(ballX, ballY, 20, WHITE);

		EndDrawing();
	}
	
	CloseWindow();
	return 0;
}
