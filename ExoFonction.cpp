#include <iostream>
#include "fctExo.h"

using namespace std;

void AfficherMessageAcceuil() {
    cout << "=========================================" << endl;
    cout << "   Bienvenue dans le programme ExoFonction" << endl;
    cout << "=========================================" << endl;
}
double Diviser(double dividende, double diviseur) {
    if (diviseur == 0.0) {
        cout << "Erreur : division par zero impossible !" << endl;
        return 0.0;
    }
    return dividende / diviseur;
}