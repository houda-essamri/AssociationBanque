#include "Compte.h"
#include "C_courant.h"

banque::Compte::Compte(double solde, string devise, Date creation) : solde(solde), devise(devise), dateDeCreation(creation)
{
}

void banque::Compte::afficher() const
{
	cout << " Solde : " << this->solde << " " << this->devise << endl;
	cout << " Date de creation : ";
	dateDeCreation.afficher();
}

void banque::Compte::debiter(double montant)
{
	if (montant <= this->solde && this->solde > 0 && montant > 0)
		this->solde = this->solde - montant;
	else
		cout << "Impossible ! Solde insuffit " << endl;
}

void banque::Compte::crediter(double montant)
{
	if (montant > 0)
		this->solde = this->solde + montant;
	else
		cout << "Montant invalide !" << endl;
}
