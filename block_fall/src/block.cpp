#include "raylib.h"

#include "block.hpp"

Block::Block()
{
	randomizeSpawnAndColor();
}

void Block::randomizeSpawnAndColor()
{
	int randomColor = GetRandomValue(1, 2);

	switch ( randomColor )
	{
	case 1: color = RED; break;
	case 2: color = GREEN; break;
	}

	int randomLane = GetRandomValue(1, 3);

	switch( randomLane )
	{
	case 1: posX = leftX; break;
	case 2: posX = rightX; break;
	case 3: posX = centerX; break;
	}
}

void Block::draw()
{
	DrawRectangle( posX, posY, width, height, color );
}

void Block::update() 
{
	posY += speed * GetFrameTime();
}