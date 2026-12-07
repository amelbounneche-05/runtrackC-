#include <iostream>

int main()
{
    double a, b;

    std::cout << "Premier nombre : ";
    std::cin >> a; // je lis le premier nombre

    std::cout << "Second nombre : ";
    std::cin >> b; // je lis le deuxième nombre

    double produit = a * b; // * opérateur de multiplication

    std::cout << a << " * " << b << " = " << produit << std::endl;

    return 0;
}