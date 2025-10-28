// AssociationBanque.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//
#include "Client.h"
#include "C_courant.h"
#include "C_Epargne.h"

using namespace banque;

int main()
{
	//Date de creation
	Date dcreation1(11, 11, 2013);
	Date dcreation2(23, 7, 2022);

	//Date de naissance
	Date dnaissance1(10, 8, 1989);
	Date dnaissance2(3, 5, 2003);

	//Declaration Compte
	C_Epargne * ce = new C_Epargne(4000, "MAD", dcreation1, 5, 100);
	C_courant cc(500, "MAD", dcreation2, 3000, 100);

	//Declaration Client
	Client cl1("Saedi", "Sanae", "BK567843", ce, dnaissance1);
	Client cl2("Barouki", "Ahmed", "BW829163", &cc, dnaissance2);

	//Affichage Client
	cl1.afficher();
	cout << "*********************************************" << endl;
	cl2.afficher();


	//Fonctios Compte Epergne
	ce->debiter(3800);
	ce->afficher();
	ce->crediter(5000);
	ce->afficher();
	ce->SoldeApresInteret(2025);
	ce->afficher();


	//Fonctions Compte courant
	cc.debiter(300);
	cc.afficher();
	cc.crediter(500);
	cc.afficher();

	
	// supression de Compte epergne
	delete ce;
	return 0;
}

// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
