#include <iostream>

int main()
{
    // variable normale
    int a = 5;
    std::cout << "a = " << a << std::endl;

    // b est une copie modifier b ne pas toucher a
    int b = a;
    b = 20;
    std::cout << "a = " << a << ", b = " << b << std::endl;

    // r est un autre nom pour a modifier r modifie a
    int &r = a;
    r = 30;
    std::cout << "a = " << a << ", b = " << b << ", r = " << r << std::endl;

    // (a et r = même case b = case séparée)

    return 0;
}