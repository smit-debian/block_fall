#pragma once

// multiple instances
class Block
{
private:
	const int width = 100;
	const int height = 100;

	const int centerX = 550 - width / 2;
	const int leftX = 275 - width / 2;
	const int rightX = 825 - width / 2;

	const int spawnY = 50 - height / 2;

	const int speed = 100;

	int posX;
	int posY = spawnY;
	Color color;

	void randomizeSpawnAndColor();
public:
	Block();
	void draw();
	void update();
};