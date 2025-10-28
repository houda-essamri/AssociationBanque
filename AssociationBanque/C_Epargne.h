#pragma once
#include "Compte.h"
using namespace banque;
class C_Epargne : public Compte
{
private:
	double tauxInteret;
	double fondMinimal;
public:
	C_Epargne(double, string, Date, double, double);
	void afficher() const;
	void debiter(double);
	void SoldeApresInteret(int);
};

