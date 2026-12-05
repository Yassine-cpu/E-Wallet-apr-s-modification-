#pragma once
#include "Wallet.h"
class Standard :
    virtual public Wallet
{

public:
    Standard(string tit = "", double so=0.0, string dev = "");
    virtual void afficherType()const;
    double calculefrais(double montant)const override ;
    virtual bool payer(double montant);
    bool payer(double montant, string beneficiaire);
    virtual bool transferer(double montant, Wallet& destination);
    ~Standard();
};

