#include <iostream>
using namespace std;
class Technicien {
protected:
    double salaireTech;
public:
    Technicien(double s) : salaireTech(s) {}

    void afficherSalaire() {
        cout << "Salaire Technicien: " << salaireTech << " EUR" << endl;
    }
};
class Comptable {
protected:
    double salaireCompt;
public:
    Comptable(double s) : salaireCompt(s) {}

    void afficherSalaire() {
        cout << "Salaire Comptable: " << salaireCompt << " EUR" << endl;
    }
};
class EmployePolyvalent : public Technicien, public Comptable {
public:
    EmployePolyvalent(double sTech, double sCompt)
        : Technicien(sTech), Comptable(sCompt) {}
    void afficherTousSalaires() {
        Technicien::afficherSalaire();  
        Comptable::afficherSalaire(); 
    }
};
int main() {
    EmployePolyvalent ep(2500.0, 3000.0);
    ep.afficherTousSalaires();

    return 0;
}
