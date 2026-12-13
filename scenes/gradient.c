#include "SDL3/SDL.h"
#include "config.h" 

void draw_gradient(SDL_Renderer *renderer)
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