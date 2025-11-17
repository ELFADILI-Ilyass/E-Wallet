#include "MoyenPaiement.h"

MoyenPaiement::MoyenPaiement(const string& t):titulaire(t)
{
}

void MoyenPaiement::afficher() const
{
	cout << "Titulaire : " << titulaire << endl;
}

MoyenPaiement::~MoyenPaiement()
{
	cout << "Destructeur de MoyenPaiement" << endl;
}
