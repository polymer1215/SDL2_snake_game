#include "Game.h"
#include "Snake.h"
#include "Food.h"
#include "Helper.h"
#include "Myrenderer.h"
#include <utility>
#include <Windows.h>
#include <conio.h>
#include <iostream>
#include <SDL2/SDL.h>
#pragma comment(lib, "SDL2main.lib")


std::pair<int, int> startFoodPosition = { 5, 5 };
std::pair<int, int> startSnakePosition = { 10, 10 };

Game::Game(SDL_Renderer* renderer) : renderer(renderer), isRunning(true)
{
	snake.head = startSnakePosition;
	foods.push_back(Food(startFoodPosition.first, startFoodPosition.second));
	movement = { 0, 0 };
}

void Game::update(DIRECTION dir)
{
	infiniteLooping(snake);

	if (dir == UP && movement.second != 1) {
		movement = { 0, -1 };
	}
	else if (dir == DOWN && movement.second != -1) {
		movement = { 0, 1 };
	}
	else if (dir == LEFT && movement.first != 1) {
		movement = { -1, 0 };
	}
	else if (dir == RIGHT && movement.first != -1) {
		movement = { 1, 0 };
	}
	else if (dir == STILL) {
		movement = { 0, 0 };
	}
	
	if (Helper::snakeOut(snake, sizeX, sizeY) || Helper::headOnItself(snake)) {
		endGame();
	}

	int nextX = snake.head.first + movement.first;
	int nextY = snake.head.second + movement.second;

	bool ateFood = false;
	for (size_t i = 0; i < foods.size(); ++i) {
		if (foods[i].x == nextX && foods[i].y == nextY) {
			snake.grow(movement.first, movement.second);
			foods.erase(foods.begin() + i);
			ateFood = true;
			score += 10;
			updateForScore();
			break;
		}
	}
	if (!ateFood) {
		snake.move(movement.first, movement.second);
	}

	if (foods.empty()) {
		spawnFood(spawnFoodNum);
	}

}

void Game::spawnFood(int n)
{
	for (int i = 0; i < n; i++) {
		int x = rand() % sizeX;
		int y = rand() % sizeY;
		if (!Helper::isOnFood(foods, x, y) && !Helper::isOnSnake(snake, x, y)) {
			foods.push_back(Food(x, y));
		}
		else {
			i--;
		}
	}
}

void Game::display() const
{
	//Myrenderer::renderGrid(renderer, sizeX, sizeY);
	Myrenderer::renderFoods(renderer, foods);
	Myrenderer::renderSnake(renderer, snake);
	SDL_RenderPresent(renderer);
}

void Game::endGame()
{
	isRunning = false;
}

void Game::infiniteLooping(Snake& snake)
{
	if (snake.head.first >= sizeX) {
		snake.head.first = 0;
	}
	else if (snake.head.first < 0) {
		snake.head.first = sizeX - 1;
	}
	if (snake.head.second >= sizeY) {
		snake.head.second = 0;
	}
	else if (snake.head.second < 0) {
		snake.head.second = sizeY - 1;
	}
}

void Game::updateForScore()
{
	if (score % 50 == 0) {
		spawnFoodNum++;
	}
	waitTime -= 5;
}
