#include <iostream>
#include "./engine/FX_wind.h"

void update()
{
    std::cout << "something is very gay\n";
}

int main()
{
    fxWindow myGame(800, 600, "Miau");
    myGame.newWindow();
    myGame.update(update);
}