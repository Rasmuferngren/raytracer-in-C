#include "SDL3/SDL.h"
#include <stdio.h>
#include <stdbool.h>
#include "config.h"
#include "display.h"
#include "gradient.h"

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
        SDL_Event event;
        while (SDL_PollEvent(&event))
        {
            if (event.type == SDL_EVENT_QUIT)
            {
                running = false; 
            }
        }

        if (running == false)
        {
            break;
        }

        draw_gradient(renderer);
    }
    
    quit_SDL(window, renderer);
    return 0;
}
