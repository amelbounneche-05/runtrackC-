#include <iostream>

int main()
{
    // Je déclare la variable qui va recevoir le nombre saisi
    int n = 0;

    // Je demande au moins une fois la valeur avec do / while
    do
    {
        std::cout << "Donnez un nombre > 0 : ";
        std::cin >> n;
    } while (n <= 0);

    std::cout << "Nombre valide : " << n << std::endl;
    return 0;
}