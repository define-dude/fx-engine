/*
    FX_wind.h (Main Window Manager)
    - header
*/
#pragma once
#include <functional>
#include <SDL3/SDL.h>

class fxWindow
{
private:
    SDL_Window* window = nullptr;
    SDL_Renderer* renderer = nullptr;
    SDL_Event event;
    bool Running = true;
public:
    const int wHeight;
    const int wWidth;
    const char* wTitle;

    fxWindow(int height, int width, const char* title):
        wHeight(height), wWidth(width), wTitle(title)
    {}

    void newWindow();
    void update(std::function<void()> Callback);
};