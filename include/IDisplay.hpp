#pragma once
// Interface pour gérer les différentes librairies graphiques :

class IDisplay
{
    public:
        virtual ~IDisplay() = default;

        // Empêche la copie via une référence d'interface (évite le slicing)
        IDisplay(const IDisplay&) = delete;
        IDisplay& operator=(const IDisplay&) = delete;

        virtual int InitDisplay() = 0;
        virtual int DrawDisplay() = 0;
        virtual int CloseDisplay() = 0;

    protected:
        IDisplay() = default;
};