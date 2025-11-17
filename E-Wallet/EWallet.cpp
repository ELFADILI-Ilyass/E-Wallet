#include "EWallet.h"

//EWallet::EWallet()
//{
//	nombreMoyens = 0;
//}

void EWallet::ajouter(MoyenPaiement* m)
{
	if (nombreMoyens < 10) {
		moyens[nombreMoyens++] = m;
	}
}

void EWallet::afficher() const
{
	for (int i = 0; i < nombreMoyens; i++) {
		moyens[i]->afficher();
		cout << "------------------" << endl;
	}
}

bool EWallet::payerTout(double montant)
{
	for(int i=0;i<nombreMoyens;i++)
		moyens[i]->payer(montant);
}

EWallet::~EWallet()
{
	cout << "Destructeur de EWallet" << endl;
}
