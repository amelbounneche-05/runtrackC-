#include <iostream>

int main()
{
    // auto exige une valeur initiale on initialise a 0 (un int) ce qui
    // fixe le type. Le comportement est identique a la version avec int.
    auto a = 0;
    auto b = 0;

    std::cout << "Premier nombre : ";
    std::cin >> a;
    std::cout << "Deuxieme nombre : ";
    std::cin >> b;

    auto somme = a + b;
    std::cout << a << " + " << b << " = " << somme << std::endl;
    return 0;
}