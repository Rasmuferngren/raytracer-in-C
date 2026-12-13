#include "SDL3/SDL.h"
#include "config.h"
#include <stdio.h>
void quit_SDL(SDL_Window *window, SDL_Renderer *renderer) 
{
    SDL_DestroyWindow(window);
    SDL_DestroyRenderer(renderer);
    SDL_Quit();
}
int init_SDL(SDL_Window **window, SDL_Renderer **renderer)
{
    if (!SDL_Init(SDL_INIT_VIDEO | SDL_INIT_EVENTS)) 
    {
        printf("Error: SDL_Init; %s", SDL_GetError());
        return -1;
    }


    if (!SDL_CreateWindowAndRenderer("Setup", SDL_WINDOW_WIDTH, SDL_WINDOW_HEIGHT, SDL_WINDOW_RESIZABLE, window, renderer)) 
    {
        printf("Error: SDL_CreateWindowAndRenderer; %s", SDL_GetError()); 
        return -2;
    }
    return 0;
}