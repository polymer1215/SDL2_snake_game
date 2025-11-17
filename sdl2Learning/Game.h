#pragma once
#include "Snake.h"
#include "Food.h"
#include "Helper.h"
#include <utility>
#include <vector>
#include <SDL2/SDL.h>

typedef enum {STILL, UP, DOWN, LEFT, RIGHT } DIRECTION;
class Game
{
public:
	Game(SDL_Renderer* renderer);
	~Game() = default;
	void update(DIRECTION dir);
	void display() const;
	void endGame();

public:
	bool isRunning;
	unsigned int waitTime = 150;

private:
	void spawnFood(int n);
	void infiniteLooping(Snake& snake);
	void updateForScore();

private:
	const int sizeX = 25;
	const int sizeY = 25;
	Snake snake;
	std::vector<Food> foods;
	std::pair<int, int> movement;
	SDL_Renderer* renderer;

	int score = 0;
	int spawnFoodNum = 1;

};

