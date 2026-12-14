#include <iostream>
#include "fctExo.h"

using namespace std;

int main() {
    AfficherMessageAcceuil();
    double a, b;
    cout << "\nEntrez le dividende : ";
    cin >> a;
    cout << "Entrez le diviseur : ";
    cin >> b;

    double resultat = Diviser(a, b);
    cout << "Resultat de la division : " << resultat << endl;

    return 0;
}
