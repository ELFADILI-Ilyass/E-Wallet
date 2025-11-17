#include "PortefeuilleCrypto.h"

PortefeuilleCrypto::PortefeuilleCrypto(const string& t, const string& adresse, const string& mdp, double s ) :MoyenPaiement(t), adresseWallet(adresse), soldeCrypto(s), motDePasse(mdp)
{
}

void PortefeuilleCrypto::afficher() const
{
	MoyenPaiement::afficher();
	cout << "Adresse Wallet : " << adresseWallet << endl;
	cout << "Solde Crypto : " << soldeCrypto << endl;
}

bool PortefeuilleCrypto::authentifier()
{
	string saisie;
	cout << "Entrez le mot de passe: ";
	cin >> saisie;
	return saisie == motDePasse;
}

void PortefeuilleCrypto::recharger(double montant)
{
	soldeCrypto += montant;
	cout << "Nouveau solde Crypto: " << soldeCrypto << endl;
}

bool PortefeuilleCrypto::payer(double montant)
{
	if (montant > soldeCrypto) {
		cout << "Solde insuffisant !" << endl;
		return false;
	}
	if (!authentifier()) {
		cout << "Mot de passe invalide !" << endl;
		return false;
	}
	soldeCrypto -= montant;
	cout << "Paiement Crypto reussi. Nouveau solde: " << soldeCrypto << endl;
	return true;
}

PortefeuilleCrypto::~PortefeuilleCrypto()
{
	cout << "Destructeur de PortefeuilleCrypto" << endl;
}
