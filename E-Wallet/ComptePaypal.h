#pragma once
#include "MoyenPaiement.h"
#include "Rechargeable.h"
class ComptePaypal : public MoyenPaiement, public Rechargeable
{
	private:
	string email;
	double solde;
public:
	ComptePaypal(const string& t, const string& mail, double s);
	void afficher() const override;
	void recharger(double montant) override;
	bool payer(double montant) override;
	~ComptePaypal() override;
};

