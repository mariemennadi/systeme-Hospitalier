#include "Employe.h"

Employe::Employe(string n, string i, int a, string p, double s) :Personne(n, i, a), poste(p), salaire(s)
{
	cout << " Employe " << name << " cree " <<  endl;
}

void Employe::effectuerTache()
{
    cout << name << " effectue une tache generale en tant que " << poste<< endl;
}

void Employe::afficher() const
{
    cout << "\n=== FICHE EMPLOYE ===" << endl;
    cout << "Nom: " << name << endl;
    cout << "ID: " << id << endl;
    cout << "Age: " << age << " ans" << endl;
    cout << "Poste: " << poste << endl;
    cout << "Salaire: " << salaire << "DH" << endl;
    cout << "=====================" << endl;
}

Employe::~Employe()
{
    cout << " Employe " << name << " supprime" << endl;
}
