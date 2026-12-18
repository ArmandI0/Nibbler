#include "IDisplay.hpp"
#include "raylib.h"

class RaylibDisplay: public IDisplay
{
    public:
        RaylibDisplay();
        ~RaylibDisplay();

        int InitDisplay();
        int DrawDisplay();
        int CloseDisplay()
};


int RaylibDisplay::InitDisplay()
{
    InitWindow(800, 450, "raylib example");
    Raylib.SetTargetFPS(60);
    return 0;
}

int DrawDisplay()
{
    return 0;
}

int CloseDisplay() 
{
    return 0;
}

extern "C" IDisplay* GetDisplay()
{
    RaylibDisplay display;
    return reinterpret_cast<IDisplay *>(&display);
}