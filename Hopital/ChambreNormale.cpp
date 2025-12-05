#include "ChambreNormale.h"

ChambreNormale::ChambreNormale(int num, int nblits, bool sdb):Chambre(num, 80.0, 1), nombreLits(nblits), salleDeBainPrivee(sdb)
{
	cout << "Chambre Normale  cree (" << nblits << " lits)" << endl;
}

float ChambreNormale::calculerPrixSejour(int jours) const
{
    float prix = obtenirPrixNuit() * jours;  
    if (salleDeBainPrivee) {
        prix *= 1.2f; 
    }
    if (nombreLits > 2) {
        prix *= 1.3f;
    }
    return prix;
}

void ChambreNormale::afficherDetails() const
{
    cout << " Chambre Normale " << obtenirNumero() << endl;
    cout << " Chambre Normale : " << endl;
    cout << "   Lits: " << nombreLits << endl;
    cout << "   Salle de bain: " << (salleDeBainPrivee ? "Privee" : "Partagee") << endl;
    cout << "   Prix/nuit: " << obtenirPrixNuit() << "DH" << endl;
    cout << "   tat: " << (estOccupee() ? " Occupee" : " Libre") << endl;
}

bool ChambreNormale::estPourFamilie() const
{
	return nombreLits >= 3;
}
