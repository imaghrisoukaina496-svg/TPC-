#include <iostream>
#include <string>
using namespace std;

class Personne {
private:
    string nom;
    int age;

public:
    Personne(string n, int a) {
        nom = n;
        age = a;
    }

  
    void afficher() {
        cout << "Nom : " << nom << endl;
        cout << "Âge : " << age << " ans" << endl;
    }
};

int main() {
    string nom;
    int age;

    cout << "Entrez le nom : ";
    getline(cin, nom);

    cout << "Entrez l'age : ";
    cin >> age;

    Personne* p = new Personne(nom, age);

    cout << "\n--- Informations de la personne ---" << endl;
    p->afficher();

    delete p;

    cout << "\nMemoire liberee." << endl;

    return 0;
}
