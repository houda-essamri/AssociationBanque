#pragma once
#include "Date.h"
#include "Compte.h"
namespace banque
{
	class Client
	{
	private :
		string nom;
		string prenom;
		string cin;
		Compte* compte;
		Date dateDeNaissance;
	public:
		Client(string, string, string, Compte *, Date);
		void afficher() const;
		~Client();
	};
}


