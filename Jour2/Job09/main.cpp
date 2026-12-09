#include <iostream>
using namespace std;

int main()
{
    unsigned int a = 10;
    unsigned int b = 20;
    int n;

    cout << "Entrez un entier : ";
    if (!(cin >> n))
    {
        return 1;
    }

    if (n >= static_cast<int>(a) && n <= static_cast<int>(b))
    {
        cout << "GAGNE" << endl;
    }
    else
    {
        cout << "PERDU" << endl;
    }

    return 0;
}