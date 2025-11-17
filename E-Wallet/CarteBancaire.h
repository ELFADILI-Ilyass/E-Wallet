#pragma once
#include "MoyenPaiement.h"
#include "Authentifiable.h"

class CarteBancaire : public MoyenPaiement, public Authentifiable
{
	private:
	string numero;
	int CodeSecret;
	double plafond;
public:
	CarteBancaire(const string& t, const string& num, int code, double p);
	void afficher() const override;
	bool authentifier() override;
	bool payer(double montant) override;
	~CarteBancaire() override;
};

