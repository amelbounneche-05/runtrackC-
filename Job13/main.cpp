#include <iostream>

int main()
{
    int n;
    long long somme = 0; // long long : les cubes grossissent vite

    std::cout << "Entrez un entier N : ";
    std::cin >> n;

    // Somme 5^3 + 6^3 +  + N^3
    // Si N < 5 la boucle ne s'execute pas et la somme reste a 0
    for (int i = 5; i <= n; i++)
    {
        somme += (long long)i * i * i;
    }

    std::cout << "Somme des cubes de 5^3 a " << n << "^3 : " << somme << std::endl;
    return 0;
}