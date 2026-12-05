#pragma once
#include "Standard.h"

class Premium :
   virtual public Standard
{
private :
	double cashbackCumule;
public:
	Premium(string tit = "", double so=0.0, string dev = "", double cumule=0.0);
	void afficherType()const override;
	double calculefrais(double montant)const override;
	bool payer(double montant)override;
	void utiliserCashback();
	void afficherAvecCashback();

};

