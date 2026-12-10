#pragma once

#include <SDL3/SDL.h>
#include <iostream>
#include <string>
#include <vector>

std::string FX_TEST = "test";

class FX {
    public:
        int wHeight;
        int wWidth;
        const char* title;
    private:
        SDL_Window* window = SDL_CreateWindow(this->title, this->wWidth, this->wHeight, 0);
        SDL_Renderer* renderer = SDL_CreateRenderer(window, "renderer");
        SDL_Event event;
    void Init(int h, int w, const char* title){
            SDL_Init(SDL_INIT_VIDEO);
            this->wHeight = h;
            this->wWidth = w;
            this->title = title;
            this->window = SDL_CreateWindow(this->title, this->wWidth, this->wHeight, 0);
            this->renderer = SDL_CreateRenderer(window, "renderer");
    }
};