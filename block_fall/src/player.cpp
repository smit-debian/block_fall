#include "raylib.h"

#include "player.hpp"

void Player::draw()
{
	DrawCircle(posX, posY, radius, color);
}

void Player::update()
{
	if ( IsKeyPressed( KEY_A ) )
	{
		posX = leftX;
	}else if ( IsKeyPressed( KEY_D ) )
	{
		posX = rightX;
	}else if ( IsKeyPressed( KEY_S ) )
	{
		posX = centerX;
	}
}
