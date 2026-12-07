#include <iostream>

int main() {
    char c = '\x01';
    short int p = 10;

    // J'ai appris qu'en C++, un char ou un short est automatiquement
    // transformé en int quand on s'en sert dans un calcul (promotion entière).
    // Du coup, toutes mes expressions donnent un int.

    int x = p + 3;         // p (short) devient int, donc 10 + 3 : int, 13
    int y = c + 1;         // c vaut 1 (code '\x01'), donc 1 + 1 : int, 2
    int z = p + c;         // short et char deviennent int : 10 + 1 : int, 11
    int w = 3 * p + 5 * c; // * passe avant + : 30 + 5 : int, 35

    std::cout << "x = " << x << std::endl;
    std::cout << "y = " << y << std::endl;
    std::cout << "z = " << z << std::endl;
    std::cout << "w = " << w << std::endl;

    return 0;
}