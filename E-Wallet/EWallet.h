#pragma once
#include "MoyenPaiement.h"           // Relation d aggregation avec MoyenPaiement
class EWallet
{
private:
	MoyenPaiement* moyens[10];
	int nombreMoyens;
public:
	/*EWallet();*/
	void ajouter(MoyenPaiement* m);
	void afficher() const;
	bool payerTout(double montant);
	~EWallet();
};

