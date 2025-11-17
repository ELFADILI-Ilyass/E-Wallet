#include "ComptePaypal.h"

ComptePaypal::ComptePaypal(const string& t, const string& mail, double s) :MoyenPaiement(t), email(mail), solde(s)
{
}

void ComptePaypal::afficher() const
{
	MoyenPaiement::afficher();
	cout << "Email : " << email << endl;
	cout << "Solde : " << solde << endl;
}

void ComptePaypal::recharger(double montant)
{
	solde += montant;
	cout << "Nouveau solde Paypal: " << solde << endl;
}

bool ComptePaypal::payer(double montant)
{ if (montant > solde) {
		cout << "Solde insuffisant !" << endl;
		return false;
	}
	solde -= montant;
	cout << "Paiement via Paypal reussi. Nouveau solde: " << solde << endl;
	return true;
}

ComptePaypal::~ComptePaypal()
{
	cout << "Destructeur de ComptePaypal" << endl;
}
