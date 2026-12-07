#include <iostream>

int main()
{
    double a, b;

    std::cout << "Premier nombre : ";
    std::cin >> a; // je lis le premier nombre

    std::cout << "Second nombre : ";
    std::cin >> b; // je lis le deuxième nombre

    double somme = a + b; // je stocke le résultat dans une variable

    std::cout << a << " + " << b << " = " << somme << std::endl;

    return 0;
}