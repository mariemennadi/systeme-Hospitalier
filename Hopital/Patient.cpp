#include "Patient.h"
#include <iostream>
using namespace std;

Patient::Patient(string n, string i, int a, string sang):Personne(n, i, a), groupeSanguin(sang),urgence(false),detteMedicale(0.0), joursHospitalisation(0)
{
	cout << " Patient " << name << " admis a l'hopital" << endl;
}

void Patient::effectuerTache()
{
    if (urgence) {
        cout << " Patient " << name << " en soins d'urgence intensifs" << endl;
    }
    else {
        cout << " Patient " << name << " suit son traitement" << endl;
    }

}

void Patient::afficher() const
{
        cout << "\n ***************************************" << endl;
        cout << "            FICHE PATIENT           " << endl;
        cout << "***************************************" << endl;
        cout << "  Nom: " << name << endl;
        cout << "  ID: " << id << endl;
        cout << "  Age: " << age << " ans" << endl;
        cout << "  Groupe sanguin: " << groupeSanguin << endl;
        cout << "  Etat: " << urgence<< endl;
        cout << "  Hospitalisation: " << joursHospitalisation << " jours" << endl;
        afficherSituationFinanciere();
        cout << "***************************************" << endl;

}

void Patient::declarerUrgence()
{
    urgence = true;
    cout << "ALERTE: Patient " << name << " en etat d'urgence" << endl;
    cout << " ~~~ Une intervention medicale est necessaire de toute urgence !! ~~~" << endl;
}

bool Patient::estUrgent() const
{
	return urgence;
}

double Patient::calculerCout() const
{
    double coutTotal = 0.0;
    coutTotal += 120.0;

    coutTotal += joursHospitalisation * 180.0;

    if (urgence) {
        coutTotal += 350.0;
    }

    if (age > 65) {
        coutTotal *= 0.75; 
    }

    return coutTotal;
}

void Patient::payer(double montant)
{
    if (montant <= 0) {
        cout << " Montant de paiement invalide" << endl;
        return;
    }
    if (aDesDettesEnCours()) {
        double ancienneDette = detteMedicale;
        double nvdetteMedicale = ancienneDette - montant;

        cout << " PAIEMENT EFECTUE" << endl;
        cout << "   Patient: " << name << endl;
        cout << "   Ancienne dette: " << ancienneDette << "DH" << endl;
        cout << "   Montant: " << montant << "DH" << endl;
        cout << "   Nouvelle dette: " << nvdetteMedicale << "DH" << endl;

        detteMedicale = nvdetteMedicale;
    }
    else {
        cout << " PAIEMENT EFECTUE" << endl;
        cout << "   Patient: " << name << endl;
        cout << "   Montant: " << montant << "DH" << endl;
    }
    
   
}

bool Patient::aDesDettesEnCours() const
{
    return detteMedicale > 0.01;;
}

void Patient::afficherSituationFinanciere() const {
    cout << "\n  ~~~ SITUATION FINANCIERE ~~~" << endl;
    cout << "  -------------------------" << endl;
    cout << "  Dette actuelle: " << detteMedicale << "DH" << endl;
    cout << "  Cout estime: " << calculerCout() << "DH" << endl;

    if (aDesDettesEnCours()) {
        cout << "  * DETTES EN COURS * " << endl;
        cout << "  Montant du: " << detteMedicale << "DH" << endl;
    }
    else {
        cout << "  COMPTE EN REGLE" << endl;
    }
}

void Patient::ajouterJoursHospitalisation(int jours)
{
    if (jours <= 0) {
        cout << " Nombre de jours invalide" << endl;
        return;
    }

    joursHospitalisation += jours;
    double coutAdditionnel = jours * 180.0;
    detteMedicale += coutAdditionnel;

    cout << " MODIFICATION D'HOSPITALISATION" << endl;
    cout << "   Patient: " << name << endl;
    cout << "   Jours ajoutes: +" << jours << endl;
    cout << "   Duree totale: " << joursHospitalisation << " jours" << endl;
    cout << "   Cout additionnel: +" << coutAdditionnel << "DH" << endl;
    cout << "   Dette mise a jour: " << detteMedicale << "DH" << endl;
}

bool Patient::peutQuitterHopital() const
{
    cout << "\n VERIFICATION DE SORTIE - " << name << endl;

    if (urgence) {
        cout << "    REFUSE: Patient en etat d'urgence" << endl;
        return false;
    }

    if (aDesDettesEnCours()) {
        cout << "    REFUSE: Dettes impayees (" << detteMedicale << "DH)" << endl;
        return false;
    }
   
    cout << "    AUTORISE: Le patient peut quitter l'hopital" << endl;
    return true;
}

Patient::~Patient()
{
    cout << "\n  SUPPRESSION DU PATIENT" << endl;
    cout << "   Nom: " << name << endl;

    if (aDesDettesEnCours()) {
        cout << "    ATTENTION: Dette impayee de " << detteMedicale << "DH" << endl;
        cout << "   Le dossier financier reste ouvert" << endl;
    }
    else {
        cout << "   Dossier financier cloture " << endl;
        cout << "   Patient retire du systeme" << endl;
    }

    cout << "   Duree totale d'hospitalisation: " << joursHospitalisation << " jours" << endl;
}

