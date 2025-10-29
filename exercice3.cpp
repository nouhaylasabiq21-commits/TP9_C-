#include <iostream>
#include <string>
using namespace std;
class Vehicule {
protected:
    string marque;
    string modele;
public:
    Vehicule(string m, string mod) : marque(m), modele(mod) {}

    void afficherVehicule() {
        cout << "Marque: " << marque << ", Modèle: " << modele << endl;
    }
};
class Thermique : virtual public Vehicule {
protected:
    double consommationCarburant; 
public:
    Thermique(string m, string mod, double conso)
        : Vehicule(m, mod), consommationCarburant(conso) {}

    void afficherThermique() {
        cout << "Consommation carburant: " << consommationCarburant << " L/100km" << endl;
    }
};

class Electrique : virtual public Vehicule {
protected:
    double autonomieBatterie; 
public:
    Electrique(string m, string mod, double autoB)
        : Vehicule(m, mod), autonomieBatterie(autoB) {}

    void afficherElectrique() {
        cout << "Autonomie batterie: " << autonomieBatterie << " km" << endl;
    }
};
class Hybride : public Thermique, public Electrique {
public:
    Hybride(string m, string mod, double conso, double autoB)
        : Vehicule(m, mod), Thermique(m, mod, conso), Electrique(m, mod, autoB) {}

    void afficherCaracteristiques() {
        afficherVehicule();
        afficherThermique();
        afficherElectrique();
    }
};

int main() {
    Hybride h("Toyota", "Prius", 4.5, 50);
    h.afficherCaracteristiques();

    return 0;
}
