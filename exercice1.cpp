#include<iostream>
using namespace std;

class Personne {
protected:
    string nom;
    string prenom;
public:
    Personne(string n, string p) : nom(n), prenom(p) {}

    void afficher() {
        cout << "Nom: " << nom << ", Prenom: " << prenom << endl;
    }
};
class Chercheur {
protected:
    string domaineRecherche;
public:
    Chercheur(string domaine) : domaineRecherche(domaine) {}

    void afficher() {
        cout << "Domaine de recherche: " << domaineRecherche << endl;
    }
};
class EnseignantChercheur : public Personne, public Chercheur {
public:
    EnseignantChercheur(string n, string p, string domaine)
        : Personne(n, p), Chercheur(domaine) {}

    void afficher() {
        Personne::afficher();     
        Chercheur::afficher();    
    }
};
int main() {
    EnseignantChercheur ec("Dupont", "Marie", "Intelligence Artificielle");
    ec.afficher();
    return 0;
}
