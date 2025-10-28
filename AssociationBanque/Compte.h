#pragma once
#include "Date.h"
namespace banque
{
	class Compte
	{
	protected:
		string devise;
		Date dateDeCreation;
		double solde;
	public:
		Compte(double, string, Date);
		void afficher() const;
		void debiter(double);
		void crediter(double);
	};

}
