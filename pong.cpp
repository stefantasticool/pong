#include <raylib.h>
#include <raymath.h>
#include <iostream>

#include "Controller.h"
#include "Renderer.h"


const int WINDOW_WIDTH = 1240;
const int WINDOW_HEIGHT = 880;

int main()
{
   InitWindow(WINDOW_WIDTH, WINDOW_HEIGHT, "Pong!");
   SetTargetFPS(60);
   
   Controller controller(WINDOW_WIDTH, WINDOW_HEIGHT);
   Renderer renderer(controller, WINDOW_WIDTH, WINDOW_HEIGHT);

   while (!WindowShouldClose()) {
	   BeginDrawing();
	   ClearBackground(BLACK);
	   renderer.controller.update();
	   renderer.render();
	   EndDrawing();
   }


   CloseWindow();
   return 0;
}

