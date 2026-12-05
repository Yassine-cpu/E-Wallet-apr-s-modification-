#pragma once
#include<iostream>
using namespace std;
class Wallet
{
protected:
	const int id;
	string titulaire;
	double solde;
	string devise;
	static int nbWallets;
	static int prochainId;
public:
	Wallet(string tit="", double so=0.0 , string dev="");
	virtual bool depot(double montant);
	virtual bool retrait(double montant);
	virtual double calculefrais(double montant)const = 0;
	bool operator== (const Wallet & destination)const;
	virtual void consulter();
	virtual ~Wallet();
};

