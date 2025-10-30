#include <iostream>
#include <string>
using namespace std;

class Contact {
private:
    string nom;
    string telephone;
    string email;

public:
    Contact(string n, string t, string e) : nom(n), telephone(t), email(e) {}

    void afficher() const {
        cout << "Nom : " << nom 
             << ", telephone : " << telephone 
             << ", Email : " << email << endl;
    }

    string getNom() const {
        return nom;
    }
};

void supprimerContact(Contact**& carnet, int& taille, string nom) {
    int index = -1;

    for (int i = 0; i < taille; ++i) {
        if (carnet[i]->getNom() == nom) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        cout << "Aucun contact trouve avec le nom \"" << nom << "\"." << endl;
        return;
    }

    delete carnet[index];

    for (int i = index; i < taille - 1; ++i) {
        carnet[i] = carnet[i + 1];
    }

    taille--;

    Contact** nouveauCarnet = new Contact*[taille];
    for (int i = 0; i < taille; ++i) {
        nouveauCarnet[i] = carnet[i];
    }

    delete[] carnet;
    carnet = nouveauCarnet;

    cout << "Contact \"" << nom << "\" supprime avec succes." << endl;
}

int main() {
    int n;
    cout << "Combien de contacts voulez-vous creer ? ";
    cin >> n;

    if (n <= 0) {
        cout << "Nombre invalide !" << endl;
        return 1;
    }

    Contact** carnet = new Contact*[n];

    for (int i = 0; i < n; ++i) {
        string nom, tel, mail;
        cin.ignore();
        cout << "\nContact " << i + 1 << " :" << endl;
        cout << "Nom : ";
        getline(cin, nom);
        cout << "Telephone : ";
        getline(cin, tel);
        cout << "Email : ";
        getline(cin, mail);

        carnet[i] = new Contact(nom, tel, mail);
    }

    cout << "\n--- Liste des contacts ---" << endl;
    for (int i = 0; i < n; ++i) {
        carnet[i]->afficher();
    }

    string nomSuppr;
    cout << "\nEntrez le nom du contact a supprimer : ";
    cin.ignore();
    getline(cin, nomSuppr);
    supprimerContact(carnet, n, nomSuppr);

    cout << "\n--- Liste mise a jour des contacts ---" << endl;
    for (int i = 0; i < n; ++i) {
        carnet[i]->afficher();
    }

    for (int i = 0; i < n; ++i) {
        delete carnet[i];
    }
    delete[] carnet;

    cout << "\nMemoire liberee. Programme termine." << endl;
    return 0;
}
