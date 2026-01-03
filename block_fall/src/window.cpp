#include "raylib.h"

#include "window.hpp"

Window::Window()
{
	InitWindow( width, height, title.c_str() );
	SetTargetFPS( fps );
}

Window::~Window()
{
	CloseWindow();
}
