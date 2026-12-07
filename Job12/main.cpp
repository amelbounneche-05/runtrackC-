#include <iostream>

int main()
{
    // Contrainte : seulement deux variables.
    int x;         // sert a lire chaque nombre entier saisi
    int somme = 0; // cumule la somme des entiers lus

    // Pas de boucle for
    // On lit donc les cinq entiers un par un, en les ajoutant a la somme.
    std::cout << "Entier 1 : ";
    std::cin >> x;
    somme += x;

    std::cout << "Entier 2 : ";
    std::cin >> x;
    somme += x;

    std::cout << "Entier 3 : ";
    std::cin >> x;
    somme += x;

    std::cout << "Entier 4 : ";
    std::cin >> x;
    somme += x;

    std::cout << "Entier 5 : ";
    std::cin >> x;
    somme += x;

    // Division par 5.0 (un double) pour garder la partie decimale
    std::cout << "Moyenne : " << somme / 5.0 << std::endl;
    return 0;
}