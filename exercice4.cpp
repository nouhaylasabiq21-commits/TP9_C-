#include <iostream>
#include <string>
using namespace std;

class Utilisateur {
protected:
    int id;
    string login;
public:
    Utilisateur(int i, string l) : id(i), login(l) {}

    void afficherUtilisateur() {
        cout << "ID: " << id << ", Login: " << login << endl;
    }
};
class Administrateur : virtual public Utilisateur {
protected:
    string droitsAcces;
public:
    Administrateur(int i, string l, string droits)
        : Utilisateur(i, l), droitsAcces(droits) {}

    void gererSysteme() {
        cout << login << " gère le système avec droits: " << droitsAcces << endl;
    }
};

class Moderateur : virtual public Utilisateur {
protected:
    int niveauModeration;
public:
    Moderateur(int i, string l, int niveau)
        : Utilisateur(i, l), niveauModeration(niveau) {}

    void modererContenu() {
        cout << login << " modère le contenu avec niveau: " << niveauModeration << endl;
    }
};

class SuperUtilisateur : public Administrateur, public Moderateur {
public:
    SuperUtilisateur(int i, string l, string droits, int niveau)
        : Utilisateur(i, l), Administrateur(i, l, droits), Moderateur(i, l, niveau) {}

    void afficherSuperUtilisateur() {
        afficherUtilisateur(); 
        gererSysteme();
        modererContenu();
    }
};

int main() {
    int choix;
    do {
        cout << "\n--- Menu ---\n";
        cout << "1. Créer un SuperUtilisateur\n";
        cout << "0. Quitter\n";
        cout << "Votre choix: ";
        cin >> choix;

        if (choix == 1) {
            int id, niveau;
            string login, droits;

            cout << "Entrez l'ID: "; cin >> id;
            cin.ignore(); 
            cout << "Entrez le login: "; getline(cin, login);
            cout << "Entrez les droits d'accès: "; getline(cin, droits);
            cout << "Entrez le niveau de modération: "; cin >> niveau;

            SuperUtilisateur su(id, login, droits, niveau);
            su.afficherSuperUtilisateur();
        }

    } while (choix != 0);

    return 0;
}
