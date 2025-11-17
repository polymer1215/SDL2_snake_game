#pragma once
#include "Snake.h"
#include "Food.h"
#include <vector>

class Helper
{
public:
	 static bool headIsOnFood(const Snake& snake, const Food& food);
	 static bool snakeOut(const Snake& snake, int width, int height);
	 static bool headOnItself(const Snake& snake);
	 static bool isOnSnake(const Snake& snake, int x, int y);
	 static bool isOnFood(const std::vector<Food>& foods, int x, int y);
};

