#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double n;

    while (true)
    {
        cout << "Donnez un nombre positif : ";
        cin >> n;

        if (n == 0)
        {
            break;
        }
        else if (n < 0)
        {
            cout << "svp positif" << endl;
        }
        else
        {
            cout << "Sa racine carree est : " << sqrt(n) << endl;
        }
    }

    return 0;
}