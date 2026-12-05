#include "Business.h"
int Business::nbTransactionsPro = 0;
Business::Business(string tit, double so, string dev, string nomEntr):
	Wallet(tit,so,dev),Standard(tit,so,dev)
{
	this->nomEntreprise = nomEntr;
}

void Business::afficherType() const
{
	cout << " Le type de Wallet est : BusinessWallet " << endl;
}

double Business::calculefrais(double montant) const
{
	return montant*0.01;
}

bool Business::PayerFacture(double montant, string fournisseur)
{
	if (Standard::payer(montant))
	{
		nbTransactionsPro++;
		cout << "Paiement effectue avec succes" << endl;
		return true;
	}
	
	cout << "Paiement echoue"<<endl;
	return false;
}

void Business::afficher()
{
	Wallet::consulter();
	cout << "  Nom d'entreprise        : " << this->nomEntreprise << "\n"
		<< "  Nombre de transaction : " << this->nbTransactionsPro << "\n";
}

