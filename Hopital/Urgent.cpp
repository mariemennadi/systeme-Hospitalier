#include "Urgent.h"
#include <iostream>
using namespace std;

Urgent::Urgent():urgence(false)
{
}

void Urgent::declarerUrgence()
{
    urgence = true;
    cout << "ALERTE: etat d'urgence" << endl;
    cout << " ~~~ Une intervention medicale est necessaire de toute urgence !! ~~~" << endl;
}

bool Urgent::estUrgent() const
{
    return urgence;
}

Urgent::~Urgent()
{
    cout << "L'etat d'urgence est leve et la situation est stable." << endl;
}
