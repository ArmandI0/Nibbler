#include "Raylib.hpp"
#include <string>

#include "IDisplay.hpp"

class RaylibDisplay: public IDisplay
{
    public:
        RaylibDisplay();
        ~RaylibDisplay();

        int InitDisplay();
        int LoadTexture(std::string texture_path);
};


int RaylibDisplay::InitDisplay()
{
    //InitWindow(800, 450, "raylib example");
    return 0;
}

int RaylibDisplay::LoadTexture(std::string texture_path)
{
    (void)texture_path;
    return 0;
}