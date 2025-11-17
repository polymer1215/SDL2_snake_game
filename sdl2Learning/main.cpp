#include <SDL2/SDL.h>
#include <iostream>
#include "Game.h"
#pragma comment(lib, "SDL2main.lib")

int main(int argc, char* argv[])
{
	SDL_Window* window = nullptr;
	SDL_Renderer* renderer = nullptr;
	SDL_Event event;
	SDL_Init(SDL_INIT_EVERYTHING);

	SDL_CreateWindowAndRenderer(875, 875, 0, &window, &renderer);

	Game game(renderer);
	DIRECTION dir = STILL;
	while (game.isRunning) {
		
		while (SDL_PollEvent(&event)) {
			if (event.type == SDL_QUIT) {
				game.isRunning = false;
			}
			else if (event.type == SDL_KEYDOWN) {
				switch (event.key.keysym.sym) {
				case SDLK_UP:
					dir = UP;
					break;
				case SDLK_DOWN:
					dir = DOWN;
					break;
				case SDLK_LEFT:
					dir = LEFT;
					break;
				case SDLK_RIGHT:
					dir = RIGHT;
					break;
				case SDLK_w:
					dir = UP;
					break;
				case SDLK_s:
					dir = DOWN;
					break;
				case SDLK_a:
					dir = LEFT;
					break;
				case SDLK_d:
					dir = RIGHT;
					break;
				}
			}
		}
		game.update(dir);
		game.display();
		SDL_Delay(game.waitTime);
		SDL_SetRenderDrawColor(renderer, 192, 192, 192, 255);
		SDL_RenderClear(renderer);
	}



	return 0;
}

