#include <iostream>

int main()
{
    int n;

    std::cout << "Entrez un entier : ";
    std::cin >> n; // je lis le nombre entier

    // % ("modulo") donne le reste de la division : 8 % 2 = 0, 7 % 2 = 1.
    // Je teste "== 0" et pas "== 1", car en C++ -3 % 2 vaut -1 (pas 1).
    if (n % 2 == 0)
    {
        std::cout << n << " est pair." << std::endl;
    }
    else
    {
        std::cout << n << " est impair." << std::endl;
    }

    return 0;
}