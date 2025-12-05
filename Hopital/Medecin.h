#pragma once
#include "Employe.h"
class Medecin:public Employe
{
private:
	string specialite;
	int anneesTravail;
public:
	Medecin(string n, string i, int a, string p, double s,string sp,int aT);
	void afficher() const override;
	void consulterPatient(const string& patient);
	~Medecin();
};

