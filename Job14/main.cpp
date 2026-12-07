#include <iostream>

int main()
{
    long long nombre;
    long long inverse = 0;

    std::cout << "Entrez un nombre : ";
    std::cin >> nombre;

    // La valeur absolue puis on remet le signe a la fin
    bool negatif = nombre < 0;
    if (negatif)
        nombre = -nombre;

    // A chaque tour on prend le dernier chiffre (nombre % 10),
    // on le colle a droite de inverse puis on retire ce chiffre (nombre / 10)
    while (nombre > 0)
    {
        inverse = inverse * 10 + nombre % 10;
        nombre /= 10;
    }

    if (negatif)
        inverse = -inverse;

    std::cout << "Nombre inverse : " << inverse << std::endl;
    return 0;
}