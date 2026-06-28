#pragma once
#include<raylib.h>
#include<raymath.h>

#include"Ball.h"
#include"Palet.h"
class Controller {
public:
	Ball ball;
	Palet palet1;
	Palet palet2;
	int wWidth;
	int wHeight;

	void update() {
		if (CheckCollisionCircleRec(Vector2{ ball.x, ball.y }, ball.radius, Rectangle{ palet1.x, palet1.y, palet1.pWidth, palet1.pHeight }) ||
			CheckCollisionCircleRec(Vector2{ ball.x, ball.y }, ball.radius, Rectangle{ palet2.x, palet2.y, palet2.pWidth, palet2.pHeight })) {
			ball.xSpeed *= -1;
		}

		if (ball.x - ball.radius == 0) {
			ball.x = wWidth / 2;
			ball.y = wHeight / 2;
			ball.xSpeed *= -1;
			ball.ySpeed *= -1;
			palet2.score++;
		}

		if (ball.x + ball.radius == wWidth) {
			ball.x = wWidth / 2;
			ball.y = wHeight / 2;
			ball.xSpeed *= -1;
			ball.ySpeed *= -1;
			palet1.score++;
		}

		ball.update();
		palet1.update();
		palet2.update();
	}

	Controller(int wWidth, int wHeight) : ball(wWidth, wHeight) {
		this->wWidth = wWidth;
		this->wHeight = wHeight;
		this->ball = Ball(this->wWidth, this->wHeight);
		this->palet1 = Palet(true, wWidth, wHeight, KEY_S, KEY_W);
		this->palet2 = Palet(false, wWidth, wHeight, KEY_DOWN, KEY_UP);

	}
};

