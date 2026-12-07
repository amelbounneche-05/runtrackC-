#include <iostream>

int main()
{
    double prixHT; // prix HT d'un kilo de carottes
    double kilos;  // nombre de kilos achetés
    double tva;    // taux de TVA en pourcentage %

    std::cout << "Prix HT d'un kilo de carottes : ";
    std::cin >> prixHT;

    std::cout << "Nombre de kilos : ";
    std::cin >> kilos;

    std::cout << "Taux de TVA (en %) : ";
    std::cin >> tva;

    double totalHT = prixHT * kilos;
    double totalTTC = totalHT * (1 + tva / 100);

    std::cout << "Prix HT  : " << totalHT << " euros" << std::endl;
    std::cout << "Prix TTC : " << totalTTC << " euros" << std::endl;
    return 0;
}