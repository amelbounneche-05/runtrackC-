#include <iostream>

int main()
{
    int n;

    std::cout << "Table de multiplication de : ";
    std::cin >> n; // je lis le numéro entier choisi

    // for (départ ; condition ; pas) :
    // i commence à 1, la boucle continue tant que i <= 10, et i augmente de 1 à chaque tour
    for (int i = 1; i <= 10; i++)
    {
        std::cout << n << " x " << i << " = " << n * i << std::endl;
    }

    return 0;
}