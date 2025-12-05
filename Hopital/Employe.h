#pragma once
#include "Personne.h"
class Employe :public Personne
{
private:
	string poste;
	double salaire;
public:
	Employe(string n, string i, int a, string p, double s);
	virtual void effectuerTache() override;
	void afficher() const override;
	~Employe();
};

