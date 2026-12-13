#include "SDL3/SDL.h"
#include <stdio.h>
#include <stdbool.h>

#define SDL_WINDOW_WIDTH 800
#define SDL_WINDOW_HEIGHT 600
// Declaration of global variables
static SDL_Window *window; 
static SDL_Renderer *renderer;
static SDL_Event event;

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
void quit_SDL(SDL_Window *window, SDL_Renderer *renderer) 
{
    SDL_DestroyWindow(window);
    SDL_DestroyRenderer(renderer);
    SDL_Quit();
}

SDL_AppResult SDL_AppEvent(SDL_Event *event)
{
    if (event->type == SDL_EVENT_QUIT)
    {
        return  SDL_APP_SUCCESS; 
    } 
    return SDL_APP_CONTINUE;
}

void draw_SDL(SDL_Renderer *renderer)
{
    // Set the renderer to white, so we can pain the background white 
    SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255);
    SDL_RenderClear(renderer);

    for (size_t y = 0; y < SDL_WINDOW_HEIGHT; y++)
    {
        for (size_t x = 0; x < SDL_WINDOW_WIDTH; x++)
        {
            uint8_t red = 255 - (x * 255 / SDL_WINDOW_WIDTH);
            uint8_t green = 255 - red;
            uint8_t blue = (y * 255 / SDL_WINDOW_HEIGHT);

            SDL_SetRenderDrawColor(renderer, red, green, blue, SDL_ALPHA_OPAQUE);

            SDL_RenderPoint(renderer, x, y);
        }
    }

    SDL_RenderPresent(renderer);
}

int main(int argc, char const *argv[])
{
    (void) argc, (void) argv; 


    if (init_SDL(&window, &renderer) < 0) 
    {
        quit_SDL(window, renderer);
        return -1; 
    }
    
    bool running = true;
    while (running)
    {
        SDL_PollEvent(&event);
        if (SDL_AppEvent(&event) == SDL_APP_SUCCESS)
        {
            break;
        }

        draw_SDL(renderer);
        SDL_AppEvent(&event);
    }
    
    quit_SDL(window, renderer);
    return 0;
}
