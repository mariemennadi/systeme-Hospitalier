#include "Personne.h"

Personne::Personne(string n, string id, int a):name(n),id(id),age(a)
{
	cout << " Personne " << name << " cree" << endl;
}

void Personne::effectuerTache()
{
	cout <<  name << " effectue une tache generale" << endl;
}


bool Personne::estAdult() const
{
	return age>=18;
}

Personne::~Personne()
{
}


