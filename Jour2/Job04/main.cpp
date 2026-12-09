#include <iostream>
using namespace std;

int main()
{
    double num1, num2;
    char op;

    cout << "Entrez le premier nombre : ";
    cin >> num1;

    cout << "Entrez l'operateur (+, -, *, /) : ";
    cin >> op;

    cout << "Entrez le deuxieme nombre : ";
    cin >> num2;

    switch (op)
    {
    case '+':
        cout << "Resultat : " << num1 + num2 << endl;
        break;
    case '-':
        cout << "Resultat : " << num1 - num2 << endl;
        break;
    case '*':
        cout << "Resultat : " << num1 * num2 << endl;
        break;
    case '/':
        if (num2 != 0)
        {
            cout << "Resultat : " << num1 / num2 << endl;
        }
        else
        {
            cout << "Erreur : division par zero impossible." << endl;
            return 1;
        }
        break;
    default:
        cout << "Erreur : operateur invalide." << endl;
        return 1;
    }

    return 0;
}