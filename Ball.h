#pragma once
#include<raylib.h>
class Ball {
public:
	float x, y;
	float wWidth, wHeight;
	float radius = 50;
	int xSpeed = 10;
	int ySpeed = 10;
public:
	void render() {
		DrawCircle(x, y, radius, GREEN);
	}

	void update() {
		if (x - radius == 0 || x + radius == wWidth) {
			xSpeed *= -1;
		}

		if (y - radius == 0 || y + radius == wHeight) {
			ySpeed *= -1;
		}

		x += xSpeed;
		y += ySpeed;
	}

	Ball(int wWidth, int wHeight) {
		this->wHeight = wHeight;
		this->wWidth = wWidth;
		x = this->wWidth / 2;
		y =  this->wHeight / 2;
	}
};

