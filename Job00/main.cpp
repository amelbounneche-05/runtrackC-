#include <iostream>

int main()
{
    int x = 3, y = 4, a = 2, b = 8, c = 5, d = 9, i = 1, n = 6, p = 7;

    a = x + 5;
    std::cout << a << std::endl;

    a = (x = y) + 2;
    std::cout << a << std::endl;

    a = x == y;
    std::cout << a << std::endl;

    bool r1 = a < b && c < d;
    std::cout << r1 << std::endl;

    int r2 = i++ * (n + p);
    std::cout << r2 << std::endl;

    return 0;
}