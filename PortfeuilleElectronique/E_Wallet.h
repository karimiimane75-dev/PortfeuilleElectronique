#pragma once
#include"Moyenne_Paiement.h"
#include<iostream>
using namespace std;
class E_Wallet
{
private:
	Moyenne_Paiement** ListeMoyennes;
	int taille;
	int nbrMoy;
public:
	E_Wallet(int);
	void ajouter(Moyenne_Paiement* p);
	void afficher() const;
	~E_Wallet();
};

