#include <iostream>
using namespace std;

int main() {
    int taille;
    cout << "Entrez la taille du tableau : ";
    cin >> taille;

    if (taille <= 0) {
        cout << "Taille invalide !" << endl;
        return 1;
    }
    
    int* tableau = new int[taille];

    cout << "Saisissez " << taille << " entiers :" << endl;
    for (int i = 0; i < taille; ++i) {
        cout << "element " << i + 1 << " : ";
        cin >> tableau[i];
    }

    cout << "\nLes valeurs saisies sont : ";
    for (int i = 0; i < taille; ++i) {
        cout << tableau[i] << " ";
    }
    cout << endl;

    delete[] tableau;

    cout << "\nMemoire liberee." << endl;

    return 0;
}