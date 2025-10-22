#include <iostream>
#include <string>
using namespace std;

class CompteBancaire {
private:
    string titulaire;
    double solde;

public:

    CompteBancaire() : titulaire("Inconnu"), solde(0.0) {
        cout << "[Constructeur par defaut] Compte cree pour " << titulaire
             << " avec un solde de " << solde << " DH" << endl;
    }


    CompteBancaire(const string& nomTitulaire, double montant)
        : titulaire(nomTitulaire), solde(montant) {
        cout << "[Constructeur parametre] Compte cree pour " << titulaire
             << " avec un solde de " << solde << " DH" << endl;
    }

    CompteBancaire(const CompteBancaire& autre)
        : titulaire(autre.titulaire), solde(autre.solde) {
        cout << "[Constructeur de copie] Copie du compte de " << autre.titulaire << endl;
    }


    void afficher() const {
        cout << "Titulaire : " << titulaire << " | Solde : " << solde << " DH" << endl;
    }

    ~CompteBancaire() {
        cout << "[Destructeur] Destruction du compte de " << titulaire << endl;
    }
};


int main() {
    CompteBancaire compte1;
    CompteBancaire compte2("Alice", 1500.0);
    CompteBancaire compte3 = compte2;

    cout << " Informations des comptes ---" << endl;
    compte1.afficher();
    compte2.afficher();
    compte3.afficher();

    cout << "Fin du programme, les destructeurs vont s'executer automatiquement..." << endl;
    return 0;
}
