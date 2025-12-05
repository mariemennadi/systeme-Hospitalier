#include "Personne.h"
#include "Employe.h"
#include "Medecin.h"
#include "Patient.h"
#include "Chambre.h"
#include "Stock.h"
#include "ChambreNormale.h"
#include "ChambreVIP.h"
#include <iostream>
using namespace std; 


int main() {


	cout << "***************************************" << endl;
	cout << "*              PROJET POO             *" << endl;
	cout << "*         SYSTEME HOSPITALIER         *" << endl;
	cout << "***************************************" << endl;

	Patient p1("Ahmed", "R123", 23, "A+");
	p1.effectuerTache();
	p1.declarerUrgence();
	p1.ajouterJoursHospitalisation(3);
	p1.afficherSituationFinanciere();
	p1.payer(400.0);
	p1.afficher();

	cout << "Urgent? " << (p1.estUrgent() ? "OUI" : "NON") << endl;
	cout << "Dettes? " << (p1.aDesDettesEnCours() ? "OUI" : "NON") << endl;
	cout << "Peut quitter? " << (p1.peutQuitterHopital() ? "OUI" : "NON") << endl;

	cout << "____________________________________" << endl;

	Patient p2("Amina", "Z468", 17, "o-");
	p2.effectuerTache();
	p2.afficherSituationFinanciere();
	p2.payer(120.0);
	p2.afficher();
	
	cout << "Urgent? " << (p2.estUrgent() ? "OUI" : "NON") << endl;
	cout << "Dettes? " << (p2.aDesDettesEnCours() ? "OUI" : "NON") << endl;
	cout << "Peut quitter? " << (p2.peutQuitterHopital() ? "OUI" : "NON") << endl;

	cout << "____________________________________" << endl;

	Medecin m1(" Mariem", "M001", 40, "Chirurgien", 15000.0, "Neurologue", 10);
	m1.effectuerTache();
	m1.consulterPatient("Ahmed");
	m1.afficher();

	cout << "____________________________________" << endl;

	Medecin m2(" khalid", "G5401", 55, "Chirurgien", 10000.0, "Cardiologue", 10);
	m2.effectuerTache();
	m2.consulterPatient("Amina");
	m2.afficher();

	cout << "____________________________________" << endl;

	Employe e1("Fatima", "Z987", 25, "Infirmiere", 4500.0);
	e1.effectuerTache();
	e1.afficher();
	cout << "Est adulte? " << (e1.estAdult() ? "OUI" : "NON") << endl;

	cout << "____________________________________" << endl;

	Employe e2("khadija", "Z987", 45, "Femme de menage", 2000.0);
	e2.effectuerTache();
	e2.afficher();
	cout << "Est adulte? " << (e2.estAdult() ? "OUI" : "NON") << endl;

	cout << "____________________________________" << endl;

	Employe e3("Mohamed", "Z987", 30, "Securite", 2500.0);
	e3.effectuerTache();
	e3.afficher();
	cout << "Est adulte? " << (e3.estAdult() ? "OUI" : "NON") << endl;

	cout << "____________________________________" << endl;

	Stock<int> stockMed;
	stockMed.ajouterElement("Paracetamol", 100);
	stockMed.ajouterElement("Ibuprofene", 50);
	stockMed.ajouterElement("Paracetamol", 50);

	stockMed.utiliserElement("Paracetamol", 30);
	stockMed.utiliserElement("Ibuprofene", 60);


	cout << "Disponible(Paracetamol, 50)? "
		<< (stockMed.estDisponible("Paracetamol", 50) ? "OUI" : "NON") << endl;
	cout << "Quantite Ibuprofene: " << stockMed.consulterQuantite("Ibuprofene") << endl;

	cout << "____________________________________" << endl;

	ChambreNormale ch1(101, 2, true);
	ChambreNormale ch2(102, 1, false);
	ChambreNormale ch3(104, 3, false);
	ChambreVIP chvip1(203);
	ChambreVIP chvip2(204);

	Chambre* chambres[5] = { &ch1,&ch2,&ch3,&chvip1 ,&chvip2 };

	for (int i = 0; i < 5; i++) {
		chambres[i]->afficherDetails();
	}
	chvip1.activerServiceChambre();
	chvip2.activerServiceChambre();

	cout << "____________________________________" << endl;

	chvip1.affecterPatiens("Ahmed");
	ch1.affecterPatiens("Said");

	chvip2.estDisponible();
	chvip1.estDisponible();

	cout << "____________________________________" << endl;

	chvip1.afficherDetails();
	chvip2.afficherDetails();
	ch3.afficherDetails();

	cout << "***************************************" << endl;
	cout << "*           FIN DE PROJET             *" << endl;
	cout << "***************************************" << endl;
	return 0;
}