#include "Snake.h"

Snake::Snake()
	: head(0, 0)
{
}

Snake::Snake(int startX, int startY)
	: head(startX, startY)
{
}

void Snake::move(int deltaX, int deltaY)
{
	if (!tail.empty())
	{
		tail.insert(tail.begin(), head);
		tail.pop_back();
	}
	head.first += deltaX;
	head.second += deltaY;
}

void Snake::grow(int deltaX, int deltaY)
{
	tail.insert(tail.begin(), head);
	head.first += deltaX;
	head.second += deltaY;
}
