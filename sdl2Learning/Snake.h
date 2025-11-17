#pragma once
#include <utility>
#include <vector>

class Snake
{
public:
	Snake();
	Snake(int startX, int startY);
	~Snake() = default;
	void move(int deltaX, int deltaY);
	void grow(int deltaX, int deltaY);

public:
	std::pair<int, int> head;
	std::vector<std::pair<int, int>> tail;

	
};

