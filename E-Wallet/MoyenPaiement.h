#pragma once
#include <iostream>
#include <string>
using namespace std;

class MoyenPaiement
{
protected:
	string titulaire;
public:
	MoyenPaiement(const string& t);
	virtual void afficher() const;
	virtual bool payer(double montant) = 0;
	virtual ~MoyenPaiement();


};

