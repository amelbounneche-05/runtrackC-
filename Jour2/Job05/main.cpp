#include <iostream>
using namespace std;

int main()
{
    double note;

    cout << "Entrez une note (entre 0 et 20) : ";
    cin >> note;

    // Vérification de l'intervalle [0, 20]
    if (note < 0 || note > 20)
    {
        cout << "Erreur : la note doit etre comprise entre 0 et 20." << endl;
        return 1;
    }

    // Évaluation de la note
    if (note > 10)
    {
        cout << "validé" << endl;
    }
    else
    {
        cout << "non validé" << endl;
    }

    return 0;
}