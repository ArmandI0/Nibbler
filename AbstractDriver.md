## Driver d'abstraction:

Le driver d'abstraction a pour vocation l'appel d'une unique fonction d'affichage qui sera ensuite interpréter pour chaque librairie. Ce driver sert d'interface universel.


## Fonctions :

- Initialisation de la fenetre :

- Chargement des textures :

- Déchargement des textures et fermeture :


## Librairies :

### Raylib
- Installation :
```
git clone --depth 1 https://github.com/raysan5/raylib.git raylib
cd raylib/src/
make PLATFORM=PLATFORM_DESKTOP # To make the static version.
make PLATFORM=PLATFORM_DESKTOP RAYLIB_LIBTYPE=SHARED # To make the dynamic shared version.
```


