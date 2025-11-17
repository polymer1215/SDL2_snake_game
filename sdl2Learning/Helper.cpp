#include "Helper.h"
#include <iostream>

bool Helper::headIsOnFood(const Snake& snake, const Food& food) {
	return (snake.head.first == food.x && snake.head.second == food.y);
}

bool Helper::snakeOut(const Snake& snake, int width, int height) {
	return (snake.head.first < 0 || snake.head.first >= width ||
		snake.head.second < 0 || snake.head.second >= height);
}

bool Helper::headOnItself(const Snake& snake) {
	for (const auto& segment : snake.tail) {
		if (snake.head == segment) {
			return true;
		}
	}
	return false;
}

bool Helper::isOnSnake(const Snake& snake, int x, int y) {
	if (snake.head.first == x && snake.head.second == y) {
		return true;
	}
	for (const auto& segment : snake.tail) {
		if (segment.first == x && segment.second == y) {
			return true;
		}
	}
	return false;
}

bool Helper::isOnFood(const std::vector<Food>& foods, int x, int y) {
	for (const auto& food : foods) {
		if (food.x == x && food.y == y) {
			return true;
		}
	}
	return false;
}
