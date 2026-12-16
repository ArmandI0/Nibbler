#include <string>
// Interface pour gérer les différentes librairies graphiques :
class IDisplay
{
    public:
        virtual ~IDisplay() {}
        virtual int InitDisplay() = 0;
        virtual int DrawDisplay() = 0;
        virtual int CloseDisplay() = 0;
};