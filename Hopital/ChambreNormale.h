#pragma once
#include "Chambre.h"
class ChambreNormale :public Chambre
{
private:
    int nombreLits;
    bool salleDeBainPrivee;

public:
    ChambreNormale(int num, int nblits, bool sdb = false);
    float calculerPrixSejour(int jours) const override;
    void afficherDetails() const override;
    bool estPourFamilie() const;
};

