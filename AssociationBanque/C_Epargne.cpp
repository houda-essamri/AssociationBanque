#include "C_Epargne.h"

C_Epargne::C_Epargne(double solde, string devise, Date dateCreation, double tauxInteret , double fondMinimal) : Compte(solde, devise, dateCreation)
{
	this->tauxInteret = tauxInteret;
	this->fondMinimal = fondMinimal;
}

void C_Epargne::afficher() const
{
	cout << "----infos Compte Epargne----" << endl;
	Compte::afficher();
	cout << "tauxInteret : " << this->tauxInteret << "%" << endl;
	cout << "Fond Minimal : " << this->fondMinimal << " " << this->devise << endl;
}

void C_Epargne::debiter(double montant)
{
	if (montant <= (this->solde - this->fondMinimal))
		Compte::debiter(montant);
	else
	{
		cout << "Impossible !! Un probleme a ete detectee " << endl;
	}
}

void C_Epargne::SoldeApresInteret(int cetteAnnee)
{
	for (int i = 0; i < (cetteAnnee - this->dateDeCreation.annee); i++)
	{
		double interet = (this->solde * this->tauxInteret) / 100;
		this->solde += interet;
	}
}
