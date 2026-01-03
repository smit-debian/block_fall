#pragma once

#include <string>

// only 1 instance
class Window
{
private:
	const int width = 1100;
	const int height = 700;
	const std::string title = "block fall";
	const int fps = 60;
public:
	Window();
	~Window();
};
