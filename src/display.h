#pragma once 
#include "SDL3/SDL.h"

// Declaration of global variables
static SDL_Window *window; 
static SDL_Renderer *renderer;

int init_SDL(SDL_Window **window, SDL_Renderer **renderer);
void quit_SDL(SDL_Window *window, SDL_Renderer *renderer);