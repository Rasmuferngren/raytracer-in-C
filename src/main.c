#include "SDL3/SDL.h"
#include <stdio.h>
#include <stdbool.h>

int init_SDL(SDL_Window *window, SDL_Renderer *renderer)
{
    if (!SDL_Init(SDL_INIT_VIDEO | SDL_INIT_EVENTS)) 
    {
        printf("Error: SDL_Init; %s", SDL_GetError());
        SDL_Quit();
        return -1;
    }


    if (!SDL_CreateWindowAndRenderer("Setup", 320, 240, SDL_WINDOW_RESIZABLE, &window, &renderer)) 
    {
        printf("Error: SDL_CreateWindowAndRenderer; %s", SDL_GetError()); 
        SDL_Quit();
        return -2;
    }
    return 0;
}

int main(int argc, char const *argv[])
{
    (void) argc, (void) argv; 

    static SDL_Window *window; 
    static SDL_Renderer *renderer;
    static SDL_Event event;

    int init = init_SDL(window, renderer);
    if ( init < 0)
    {
        return init; 
    }
    
    bool running = true;
    while (running)
    {
        SDL_PollEvent(&event); 
        if (event.type == SDL_EVENT_QUIT)
        {
            break; 
        }
    }
    
    SDL_DestroyWindow(window);
    SDL_DestroyRenderer(renderer);
    SDL_Quit();
    return 0;
}
