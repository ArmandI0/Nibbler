#include "IDisplay.hpp"
#include "raylib.h"

class RaylibDisplay: public IDisplay
{
    public:
        RaylibDisplay() = default;
        ~RaylibDisplay() = override;

        int InitDisplay() = override;
        int DrawDisplay() = override;
        int CloseDisplay() = override;
};



int RaylibDisplay::InitDisplay()
{
    InitWindow(800, 450, "raylib example");
    return 0;
}

int RaylibDisplay::DrawDisplay()
{
    return 0;
}

int RaylibDisplay::CloseDisplay() 
{
    return 0;
}

extern "C" IDisplay* GetDisplay()
{
    static RaylibDisplay display;
    return reinterpret_cast<IDisplay *>(&display);
}