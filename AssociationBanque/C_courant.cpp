#include "C_courant.h"

C_courant::C_courant(double solde, string devise, Date dateCreation, double plafond, double fondMinimal): Compte(solde, devise, dateCreation)
{
	this->plafond = plafond; 
	this->fondMinimal = fondMinimal;
}
void C_courant::afficher() const
{
	cout << "----infos Compte Courant----" << endl;
	Compte::afficher();
	cout << " Plafond : " << this->plafond << " " << this->devise << endl;
	cout << " Fond Minimal : " << this->fondMinimal << " " << this->devise << endl;
}
void C_courant::debiter(double montant)
{
	if (montant <= (this->solde - this->fondMinimal) && montant < this->plafond)
		Compte::debiter(montant);
	else
	{
		cout << "Impossible !! Un probleme a ete detectee " << endl;
	}
}