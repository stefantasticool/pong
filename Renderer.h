#pragma once
#include<raylib.h>
#include <string>

#include "Controller.h"
#include "Palet.h"
class Renderer {
public:
	Controller controller;

	void render() {
		controller.ball.render();
		controller.palet1.render();
		controller.palet2.render();

		std::string score1 = std::to_string(controller.palet1.score);
		std::string score2 = std::to_string(controller.palet2.score);

		DrawText(score1.c_str(), 30, 30, 20, WHITE);
		DrawText(score2.c_str(), controller.wWidth - 30, 30, 20, WHITE);
	}

	Renderer(Controller controller, int wWidth, int wHeight) : controller(wWidth, wHeight) {
		DrawLine(wWidth, 0, wWidth, wHeight, GREEN);
		this->controller = controller;
	}
};

