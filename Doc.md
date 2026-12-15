## Fonctions de gestion librairie:

`.so` = `.dll`

`dlopen` = `LoadLibraryA`
`dlsym` = `GetProcAddress`
`dlclose` = `FreeLibrary`
`dlerror` = `GetLastError`

### Classes en C++:

- Forme canonique C++98:
```c++
    class Dog : public Animal
    {
        private:
            Brain *_Brain;		
        public:
            Dog();                              //Constructeur
            ~Dog();                             // Destructeur
            Dog(const Dog &Copy);               //Constructeur par copie
            Dog& operator=(const Dog &ToCopy);  // Opérateur d'affectation
            //...
    };
```

### Déclaration des variables en C++ modernes :

Sur la stack :
```c++
    Brain _brain;
```

pointeur avec un seul owner type rust un peu
```
    std::vector<std::unique_ptr<T>>
```

Pointeur pouvent etre partager à plusieurs propriétaire. Fonctionne avec un compteur qui tombe à 0 quand le dernier propriétaire sors du scope.
```
    std::make_shared<int>(42);
```

weak_ptr
```

```