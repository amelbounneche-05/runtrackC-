#include <iostream>

int main()
{
    int n, m;

    std::cout << "Entrez n : ";
    std::cin >> n;
    std::cout << "Entrez m : ";
    std::cin >> m;

    std::cout << "Avant l'echange : n = " << n << ", m = " << m << std::endl;

    // On sauvegarde n dans une variable temporaire pour ne pas le perdre
    int temp = n;
    n = m;
    m = temp;

    std::cout << "Apres l'echange : n = " << n << ", m = " << m << std::endl;
    return 0;
}