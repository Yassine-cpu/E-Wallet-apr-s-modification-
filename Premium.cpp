#include "Premium.h"


Premium::Premium(string tit, double so, string dev, double cumule):
	Wallet(tit,so,dev),Standard(tit,so,dev)
{
	this->cashbackCumule = cumule;
}

void Premium::afficherType() const
{
	cout << " Le type de Wallet est : PremiumWallet " << endl;
}

double Premium::calculefrais(double montant) const
{
	return montant*0.005;
}

bool Premium::payer(double montant)
{
	if (!Standard::payer(montant))
		return false;
	this->cashbackCumule += montant * 0.01;
	return true;
}

void Premium::utiliserCashback()
{
	this->solde += this->cashbackCumule;
	this->cashbackCumule = 0.0;

}

void Premium::afficherAvecCashback()
{
	Wallet::consulter();
	cout << "Le solde avec le cashback : " << this -> cashbackCumule << endl;
}


