#pragma once

#include <SDL3/SDL.h>
#include <iostream>
#include <string>
#include <vector>
#include "FX_wind.h"

class Color {
    public:
        int red;
        int green;
        int blue;
        int alpha = 255;
};

class Box {
    public:
        float x;
        float y;
        float width;
        float height;
        Color color;
};
class fxRenderer {
    private:
        SDL_Renderer* ren = nullptr;
    fxRenderer(fxWindow win);
    void DrawBoxOutline(float x, float y, float width, float height, Color color);
    void DrawBoxOutlineB(Box B);
    void FillBox(float x, float y, float width, float height, Color color);
    void FillBoxB(Box B);
    void Clear();

    
};