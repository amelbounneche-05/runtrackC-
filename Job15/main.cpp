#include <iostream>

int main()
{
    double prixHT;    // prix HT d'un kilo de carottes
    double kilos;     // nombre de kilos achetés
    double tvaSaisie; // taux de TVA saisi, en pourcentage %

    std::cout << "Prix HT d'un kilo de carottes : ";
    std::cin >> prixHT;

    std::cout << "Nombre de kilos : ";
    std::cin >> kilos;

    std::cout << "Taux de TVA (en %) : ";
    std::cin >> tvaSaisie;

    // Le taux ne change plus apres la saisie on le fige avec const
    const double tva = tvaSaisie;

    double totalHT = prixHT * kilos;
    double totalTTC = totalHT * (1 + tva / 100);

    std::cout << "Prix HT  : " << totalHT << " euros" << std::endl;
    std::cout << "Prix TTC : " << totalTTC << " euros" << std::endl;
    return 0;
}