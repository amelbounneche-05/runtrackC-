#include <iostream>

int main()
{
    int n;
    std::cin >> n;

    if (n == 0)
    {
        std::cout << "Nul\n";
        std::cout << "Petit\n";
    }
    else if (n == 1 || n == 2)
    {
        std::cout << "Petit\n";
    }
    else if (n >= 3 && n <= 5)
    {
        std::cout << "Moyen\n";
        std::cout << "Grand\n";
    }
    else
    {
        std::cout << "Grand\n";
    }

    return 0;
}