#include "Standard.h"

Standard::Standard(string tit, double so, string dev):
	Wallet(tit,so,dev)
{
}

void Standard::afficherType() const
{
	cout << " Le type de Wallet est : StandardWallet " << endl;
}

double Standard::calculefrais(double montant) const
{
	return montant*0.02;
}

bool Standard::payer(double montant)
{
	double f = calculefrais(montant);
	if (this->solde <montant + f|| this->solde<0 )
		return false;
	
	this->solde -= montant+f;
	    return true;
}

bool Standard::payer(double montant, string beneficiaire)
{
	return payer(montant);
}

bool Standard::transferer(double montant, Wallet& destination)
{
		double f = calculefrais(montant);
		if (montant < 0|| this->solde < montant + f)
			return false;

		if (*this==destination)
		{
			if (destination.depot(montant))
			{
				this->solde -= montant + f;
				return true;
			}
		}
		else
			return false; //devise diff
}



Standard::~Standard()
{

}
