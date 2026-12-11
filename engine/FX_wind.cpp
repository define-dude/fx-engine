/*
    FX_wind.h (Main Window Manager)
    - main
*/

#include "FX_wind.h"
#include "SDL3/SDL.h"
#include <functional>
#include <iostream>

void fxWindow::newWindow()
{

    if (!SDL_Init(SDL_INIT_VIDEO))
    {
        std::cerr << SDL_GetError() << '\n';
    }

    if (!SDL_CreateWindowAndRenderer(
            this->wTitle,
            this->wHeight, this->wWidth,
            0,
            &this->window,
            &this->renderer))
    {
        std::cout << SDL_GetError() << '\n';
        SDL_Quit();
    }

}

void fxWindow::update(std::function<void()> Callback)
{
    while(Running)
    {
        while (SDL_PollEvent(&this->event))
        {
            if (event.type == SDL_EVENT_QUIT)
                this->Running = false;
        }

        SDL_SetRenderDrawColor(
            this->renderer, 20, 20, 30, 255);

        SDL_RenderClear(this->renderer);

        Callback();

        SDL_RenderPresent(renderer);

    }
    SDL_DestroyRenderer(this->renderer);
    SDL_DestroyWindow(this->window);
    SDL_Quit();
}