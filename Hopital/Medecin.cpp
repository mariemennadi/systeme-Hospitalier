#include "Medecin.h"

Medecin::Medecin(string n, string i, int a, string p, double s, string sp, int aT):Employe(n, i, a, p, s), specialite(sp), anneesTravail(aT)
{
	cout << " Dr " << name << " engage - " << specialite << endl;
}

void Medecin::afficher() const
{
    cout << "\n=== FICHE MEDECIN ===" << endl;
    cout << "Dr " << name << endl;
    cout << "Specialite: " << specialite << endl;
    cout << "Experience: " << anneesTravail << " ans" << endl;
    Employe::afficher();
    cout << "=====================" << endl;
}

void Medecin::consulterPatient(const string& patient)
{
    cout << "Consultation: Dr " << name << " examine " << patient << endl;
    cout << "   Specialite: " << specialite << endl;
}

Medecin::~Medecin() {
    cout << "Dr " << name << " quitte l'hopital" << endl;
}

