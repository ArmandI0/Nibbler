#include "IDisplay.hpp"

class RaylibDisplay: public IDisplay
{
    public:
        RaylibDisplay();
        ~RaylibDisplay();

        int InitDisplay();
        int LoadTexture(std::string texture_path);
};