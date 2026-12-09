#include <iostream>
using namespace std;

int main()
{
    int a, b;

    cout << "Entrez l'entier de depart (a) : ";
    cin >> a;

    cout << "Entrez l'entier de fin (b) : ";
    cin >> b;

    for (int i = a; i <= b; i++)
    {
        cout << i << endl;
    }

    return 0;
}