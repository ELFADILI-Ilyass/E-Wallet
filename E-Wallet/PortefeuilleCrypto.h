#pragma once
#include "MoyenPaiement.h"
#include "Authentifiable.h"
#include "Rechargeable.h"

class PortefeuilleCrypto :public MoyenPaiement, public Authentifiable, public Rechargeable
{
	private:
		string adresseWallet;
		double soldeCrypto;
		string motDePasse;
	public:
		PortefeuilleCrypto(const string& t, const string& adresse,  const string& mdp , double s );
		void afficher() const override;
		bool authentifier() override;
		void recharger(double montant) override;
		bool payer(double montant) override;
		~PortefeuilleCrypto() ;
};

