#include <string>
// Interface pour gérer les différentes librairies graphiques :
class IDisplay
{
    public:
        virtual ~IDisplay() {}
        virtual int InitDisplay() = 0;
        virtual int LoadTexture(std::string texture_path) = 0;
};