#include <iostream>

int main()
{
    int annee;

    std::cout << "Entrez une annee : ";
    std::cin >> annee; // je lis l'année

    // && veut dire "et", // veut dire "ou".
    // 2024 : divisible par 4 et pas par 100 -> bissextile
    // 1900 : divisible par 100 mais pas par 400 -> pas bissextile
    // 2000 : divisible par 400 -> bissextile
    bool bissextile = (annee % 4 == 0) && (annee % 100 != 0 || annee % 400 == 0);

    if (bissextile)
    {
        std::cout << annee << " est bissextile." << std::endl;
    }
    else
    {
        std::cout << annee << " n'est pas bissextile." << std::endl;
    }

    return 0;
}