#include <iostream>

int main()
{
    int a, b, c;

    std::cout << "Entrez trois entiers : ";
    std::cin >> a >> b >> c;

    // On part du premier et on le remplace si un autre est plus grand
    int max = a;
    if (b > max)
        max = b;
    if (c > max)
        max = c;

    std::cout << "Le plus grand est : " << max << std::endl;
    return 0;
}