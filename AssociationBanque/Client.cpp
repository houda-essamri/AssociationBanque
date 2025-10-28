#include "Client.h"
using namespace banque;

Client::Client(string nom, string prenom, string cin, Compte* compte, Date dateDeNaissance) : compte(compte)
{
	this->nom = nom;
	this->prenom = prenom;
	this->cin = cin;
	this->dateDeNaissance = dateDeNaissance;
}

void banque::Client::afficher() const
{
	cout << "-------Infos Client-------" << endl;
	cout << "Nom : " << this->nom << endl;
	cout << "Prenom : " << this->prenom << endl;
	cout << "CIN : " << this->cin << endl;
	cout << "Date de naissance : ";
	dateDeNaissance.afficher();
	cout << endl;
	cout << "---Infos Compte---" << endl;
	compte->afficher();
}

banque::Client::~Client()
{
}
