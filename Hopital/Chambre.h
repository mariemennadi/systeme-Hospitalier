#include<iostream>
using namespace std;
#pragma once
class Chambre
{
private:
	int numero;
	float prixNuit;
	bool occupee;
	int etage;
protected:
	int obtenirNumero() const { return numero; }
	float obtenirPrixNuit() const { return prixNuit; }
	bool estOccupee() const { return occupee; }
	int obtenirEtage() const { return etage; }
public:
	Chambre(int num, float prix, int etg);
	virtual  float calculerPrixSejour(int jour) const =0;
	bool estDisponible() const;
	void affecterPatiens(string patient);
	void liberer();
	virtual void afficherDetails() const;
	virtual ~Chambre();

};

