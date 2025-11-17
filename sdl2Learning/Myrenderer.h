#pragma once
#include <SDL2/SDL.h>
#include "Snake.h"
#include "Food.h"

class Myrenderer
{
public:
	static void renderSnake(SDL_Renderer* renderer, const Snake& snake);
	static void renderFoods(SDL_Renderer* renderer, const std::vector<Food>& foods);
	static void renderGrid(SDL_Renderer* renderer, int width, int height);
};

