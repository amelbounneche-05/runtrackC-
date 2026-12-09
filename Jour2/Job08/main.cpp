#include <iostream>
using namespace std;

int main()
{
    int a, b;

    cout << "Entrez l'entier de depart (a) : ";
    cin >> a;

    cout << "Entrez l'entier de fin (b) : ";
    cin >> b;

    int i = a;
    while (i <= b)
    {
        cout << i << endl;
        i++;
    }

    return 0;
}