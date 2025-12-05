#pragma once
#include <string>
#include"Personne.h"
#include"Urgent.h"
class Patient:public Personne, public Urgent
{
private:
	string groupeSanguin;
	bool urgence;
	double detteMedicale;
	int joursHospitalisation;
	public:
	Patient(string n, string i, int a, string sang);
	void effectuerTache() override;
	void afficher() const override;
	void declarerUrgence() override;
	bool estUrgent() const override;
	double calculerCout() const ;
	void payer(double montant) ;
	bool aDesDettesEnCours() const ;
	void afficherSituationFinanciere() const ;
	void ajouterJoursHospitalisation(int jours);
	bool peutQuitterHopital() const;
	~Patient();
};

