#pragma once

// only 1 instance
class Player
{
private:
	const int centerX = 550;
	const int leftX = 275;
	const int rightX = 825;

	const int posY = 550;
	
	const float radius = 45.0f;

	const Color color = RED;

	int posX = centerX;
public:
	void draw();
	void update();
};
