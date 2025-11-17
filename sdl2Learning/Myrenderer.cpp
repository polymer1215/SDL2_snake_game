#include "Myrenderer.h"

int cellSize = 35;
void Myrenderer::renderSnake(SDL_Renderer* renderer, const Snake& snake) {
	SDL_SetRenderDrawColor(renderer, 0, 255, 0, 255);
	SDL_Rect headRect{ snake.head.first * cellSize, snake.head.second * cellSize, cellSize, cellSize };
	SDL_RenderFillRect(renderer, &headRect);
	SDL_SetRenderDrawColor(renderer, 0, 128, 0, 255);
	for (const auto& segment : snake.tail) {
		SDL_Rect tailRect{ segment.first * cellSize, segment.second * cellSize, cellSize, cellSize };
		SDL_RenderFillRect(renderer, &tailRect);
	}
}

void Myrenderer::renderFoods(SDL_Renderer* renderer, const std::vector<Food>& foods) {
	SDL_SetRenderDrawColor(renderer, 255, 0, 0, 255);
	for (const auto& food : foods) {
		SDL_Rect foodRect{ food.x * cellSize, food.y * cellSize, cellSize, cellSize };
		SDL_RenderFillRect(renderer, &foodRect);
	}
}

void Myrenderer::renderGrid(SDL_Renderer* renderer, int width, int height) {
	SDL_SetRenderDrawColor(renderer, 200, 200, 200, 255);
	for (int x = 0; x <= width; x++) {
		SDL_RenderDrawLine(renderer, x * cellSize, 0, x * cellSize, height * cellSize);
	}
	for (int y = 0; y <= height; y++) {
		SDL_RenderDrawLine(renderer, 0, y * cellSize, width * cellSize, y * cellSize);
	}
}
