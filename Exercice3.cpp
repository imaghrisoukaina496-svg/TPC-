#include <iostream>
#include <string>
using namespace std;

class Livre {
private:
    string titre;
    float prix;

public:
    
    Livre() {
        titre = "";
        prix = 0.0;
    }

    
    void saisir() {
        cin.ignore();
        cout << "Entrez le titre du livre : ";
        getline(cin, titre);
        cout << "Entrez le prix du livre : ";
        cin >> prix;
    }

    
    void afficher() const {
        cout << "Titre : " << titre << ", Prix : " << prix << " €" << endl;
    }
};

int main() {
    int n;

    
    cout << "Combien de livres voulez-vous creer ? ";
    cin >> n;

    if (n <= 0) {
        cout << "Nombre invalide !" << endl;
        return 1;
    }


    Livre* bibliotheque = new Livre[n];

    
    cout << "\n--- Saisie des livres ---" << endl;
    for (int i = 0; i < n; ++i) {
        cout << "\nLivre " << i + 1 << " :" << endl;
        bibliotheque[i].saisir();
    }

   
    cout << "\n--- Liste des livres saisis ---" << endl;
    for (int i = 0; i < n; ++i) {
        cout << i + 1 << ". ";
        bibliotheque[i].afficher();
    }

   
    delete[] bibliotheque;

    cout << "\nMémoire liberee." << endl;

    return 0;
}