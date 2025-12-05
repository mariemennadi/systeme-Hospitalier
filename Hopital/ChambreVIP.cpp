#include "ChambreVIP.h"

ChambreVIP::ChambreVIP(int num) : Chambre(num, 200.0, 2), television(true), serviceChambre(false)
{
	cout << " Chambre VIP cree" << endl;
}

float ChambreVIP::calculerPrixSejour(int jours) const
{
    float prix = obtenirPrixNuit() * jours;
    if (serviceChambre) {
        prix += 50.0 * jours;
    }
    return prix;;
}

void ChambreVIP::afficherDetails() const
{
    cout << " Chambre VIP " << obtenirNumero() << endl;
    cout << "   Prix/nuit: " << obtenirPrixNuit() << "DH" << endl;
    cout << "   TV: " << (television ? "oui" : "non") << endl;
    cout << "   Service: " << (aServiceChambre() ? "Actif" : " Inactif") << endl;
}

void ChambreVIP::activerServiceChambre()
{
    serviceChambre = true;
    cout << "Service chambre active pour VIP " <<  endl;

}

bool ChambreVIP::aServiceChambre() const
{
	return serviceChambre;
}
