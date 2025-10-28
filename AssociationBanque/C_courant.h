#pragma once
#include "Compte.h"
using namespace banque;
class C_courant : public Compte
{
private:
	double plafond;
	double fondMinimal;
public:
	C_courant(double, string, Date, double, double);
	void debiter(double);
	void afficher() const;

};

