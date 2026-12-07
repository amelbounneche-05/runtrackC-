#include <iostream>

int main()
{
    int n;

    std::cout << "N = ";
    std::cin >> n; // je lis le nombre de fois que je tape au clavier

    // Si n est négatif, n-- l'éloigne de 0 : la boucle ne finirait jamais.
    if (n < 0)
    {
        std::cout << "N doit etre positif ou nul." << std::endl;
        return 1;
    }

    // Tant que n est différent de 0, j'affiche le message
    while (n != 0)
    {
        std::cout << "Hello World" << std::endl;
        n--; // j'enlève 1 à chaque tour pour finir par arriver à 0
    }

    return 0;
}