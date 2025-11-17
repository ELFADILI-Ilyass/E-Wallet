#pragma once
class Rechargeable
{
public:
	virtual void recharger(double montant) = 0;
	virtual ~Rechargeable() {}
};

