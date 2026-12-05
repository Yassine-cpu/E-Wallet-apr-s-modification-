#pragma once
#include "Standard.h"
class Business :
   virtual public Standard 
{
private:
	string nomEntreprise;
	static int nbTransactionsPro;
public :
	Business(string tit = "", double so=0.0, string dev = "", string nomEntr="");
	void afficherType()const override;
	double calculefrais(double montant)const override;
	bool PayerFacture(double montant, string fournisseur);
	void afficher();

};

