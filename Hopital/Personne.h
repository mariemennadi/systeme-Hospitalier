#include<iostream>
using namespace std;
#pragma once
class Personne
{
protected:
	string name;
	string id;
	int age;
public:
	Personne(string n, string id, int a);
	virtual void effectuerTache();
	virtual void afficher() const =0 ;
	bool estAdult() const ;
	~Personne() ;
};

