#pragma once
#include <raylib.h>

class Palet {
public: 
	float x, y;
	float pWidth;
	float pHeight;
	float wWidth;
	float wHeight;
	float speed;
	int score = 0;

	KeyboardKey keyUp;
	KeyboardKey keyDown;

	bool rightPalet;

	Palet() = default;

	Palet(bool location, int wWidth, int wHeight, KeyboardKey keyUp, KeyboardKey keyDown) {
		this->keyDown = keyDown;
		this->keyUp = keyUp;
		this->wWidth = wWidth;
		this->wHeight = wHeight;
		this->pHeight = wHeight / 4;
		this->pWidth = 20;
		this->speed = 20;

		this->rightPalet = location;
		if (location) {
			this->x = 30;
		} else {
			this->x = wWidth - 50;
		}
	
		this->y = wHeight / 2; 
	}

	void update() {
		if (IsKeyDown(keyDown) && y > 0) {
			y -= speed;
		} else if (IsKeyDown(keyUp) && y + pHeight < wHeight) {
			y += speed;
		}
	}

	void render() {
		DrawRectangle(x, y, pWidth, pHeight, GREEN);
	}
};

