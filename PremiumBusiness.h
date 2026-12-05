#pragma once
#include "Premium.h"
#include "Business.h"
class PremiumBusiness :
    public Premium , public Business 
{
public:
    
    PremiumBusiness(string tit = "", double so=0.0, string dev = "", string nomEntreprise="");
    double calculefrais(double montant)const override;
    void afficherType()const override;
    void consulter()override;
};

