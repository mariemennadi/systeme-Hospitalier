#pragma once
#include "Chambre.h"
class ChambreVIP :public Chambre
{
private:
    bool television;
    bool serviceChambre;

public:
    ChambreVIP(int num);
    float calculerPrixSejour(int jours) const override;
    void afficherDetails() const override;
     void activerServiceChambre() ;
    bool aServiceChambre() const;
};

