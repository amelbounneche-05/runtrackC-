#include <iostream>
using namespace std;

int main()
{
    int choix = 0;
    int i = 0;
    int n = 0;
    int sum = 0;

    cout << "Choisissez le type de boucle :" << endl;
    cout << "1 - Boucle while" << endl;
    cout << "2 - Boucle do...while" << endl;
    cout << "Votre choix : ";
    cin >> choix;

    if (choix == 1)
    {
        // Version avec la boucle WHILE
        while (i < 4)
        {
            cout << "Donnez un entier : ";
            cin >> n;
            sum += n;
            i++;
        }
        cout << "Somme : " << sum << endl;
    }
    else if (choix == 2)
    {
        // Version avec la boucle DO / WHILE
        do
        {
            cout << "Donnez un entier : ";
            cin >> n;
            sum += n;
            i++;
        } while (i < 4);
        cout << "Somme : " << sum << endl;
    }
    else
    {
        cout << "Choix invalide. Relancez le programme et entrez 1 ou 2." << endl;
        return 1;
    }

    return 0;
}