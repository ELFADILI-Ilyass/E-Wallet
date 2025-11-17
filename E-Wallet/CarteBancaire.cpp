#include "CarteBancaire.h"

CarteBancaire::CarteBancaire(const string& t, const string& num, int code, double p) :MoyenPaiement(t), numero(num), CodeSecret(code), plafond(p)
{
}

void CarteBancaire::afficher() const
{
	MoyenPaiement::afficher();
	cout << "Numero : " << numero << endl;
	cout << "Plafond : " << plafond << endl;
}

bool CarteBancaire::authentifier()
{
	int saisie;
	cout << "Entrez le code: " ;
	cin >> saisie;
	return saisie == CodeSecret;
}

bool CarteBancaire::payer(double montant)
{
	if (montant > plafond) {
		cout << "Plafond depasse ! " << endl;
		return false;

	}
	if(!authentifier()) {
		cout << "Code Invalid !" << endl;
		return false;
	}
	cout << "Paiement par carte reussi. " << endl;
	return true;
}

CarteBancaire::~CarteBancaire()
{
	cout << "Destructeur de CarteBancaire" << endl;
}
