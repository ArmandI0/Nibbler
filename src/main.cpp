#include <iostream>
#include <memory>
#include <dlfcn.h>

#define PATH_TO_RAYLIB "lib/raylib/src/libraylib.so"

int main() {

    /* CHARGEMENT DE LA LIBRARY (LoadLibraryA)*/
    auto handle = std::unique_ptr<void, int(*)(void*)>(
        dlopen(PATH_TO_RAYLIB, RTLD_LAZY),
        &dlclose
    );

    
    if (handle == nullptr) {
        std::cout << "Library loading error" << std::endl;
    }

    return 0;
}