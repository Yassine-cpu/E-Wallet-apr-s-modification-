#include "PremiumBusiness.h"

PremiumBusiness::PremiumBusiness(string tit, double so, string dev, string nomEntreprise):
	Wallet(tit, so, dev),
	Standard(tit, so, dev),
	Premium(tit, so, dev, 0.0),
	Business(tit, so, dev, nomEntreprise)
{

}

double PremiumBusiness::calculefrais(double montant) const
{
	return montant*0.0025;
}

void PremiumBusiness::afficherType() const
{
	cout << " Le type de Wallet est : PremiumBusiness " << endl;
}


void PremiumBusiness::consulter()
{
	Business::afficher();


}
