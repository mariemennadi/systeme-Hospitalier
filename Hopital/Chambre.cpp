#include "Chambre.h"

Chambre::Chambre(int num, float prix, int etg) :numero(num), prixNuit(prix), occupee(false), etage(etg)
{
	cout << " Chambre " << numero << " cree (etage " << etage << ")" << endl;
}


bool Chambre::estDisponible() const
{
	return !occupee;
}

void Chambre::affecterPatiens(string patient)
{
	if (!occupee) {
		occupee = true;
		cout << " Chambre " << numero << " attribuee a "<< patient << endl;
	}
	else {
		cout << " Chambre " << numero << " deja occupee" << endl;
	}
}

void Chambre::liberer()
{
	if (occupee) {
		occupee = false;
		cout << " Chambre " << numero << " liberee" << endl;
	}
	else {
		cout << " Chambre " << numero << " etait deja libre" << endl;
	}
}
void Chambre::afficherDetails() const {
	cout << "Chambre " << numero << " | Etage " << etage;
	cout << " | " << estDisponible() << endl;
}
Chambre::~Chambre() {
	cout << "Chambre " << numero << " detruite" << endl;
}
