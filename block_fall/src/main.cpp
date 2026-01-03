#include "raylib.h"

#include "window.hpp"
#include "player.hpp"
#include "block.hpp"

int main()
{
	Window window;

	Player player;

	Block block;

	while( !WindowShouldClose() )
	{
		BeginDrawing();

		ClearBackground( BLACK );

		// update
		player.update();
		block.update();

		// draw
		DrawLine( 550, 0, 550, 700, WHITE ); // middle
		DrawLine( 275, 0, 275, 700, WHITE ); // left
		DrawLine( 825, 0, 825, 700, WHITE ); // right
		DrawLine( 0, 550, 1100, 550, WHITE ); // Horizontal

		player.draw();
		block.draw();

		EndDrawing();
	}

	return 0;
}
