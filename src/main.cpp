#include <iostream>
#include <memory>
#include <dlfcn.h>

#define PATH_TO_RAYLIB "libs/lib_raylib.so"

int main() {

    /* CHARGEMENT DE LA LIBRARY (LoadLibraryA)*/
    auto handle = std::unique_ptr<void, int(*)(void*)>(
        dlopen(PATH_TO_RAYLIB, RTLD_LAZY),
        &dlclose
    );

    if (handle == nullptr) {
        std::cerr << "Library loading error: " << dlerror() << std::endl;
    }

    // APPEL de la création d'un objet Raylib

    void *test = dlsym(handle.get(), "GetDisplay");
    if (test != NULL) {
        std::cout << "Fonction loaded" << std::endl;
    }

    
    return 0;
}