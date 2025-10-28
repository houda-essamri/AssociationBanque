#pragma once
#include <iostream>
using namespace std;

class Date
{
private:
	int jour;
	int mois;

public:
	int annee;
	Date();
	Date(int j, int m, int a);
	void afficher() const;
};

