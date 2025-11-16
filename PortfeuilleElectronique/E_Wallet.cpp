#include "E_Wallet.h"
#include<iostream>
using namespace std;
E_Wallet::E_Wallet(int t)
{
	this->taille = t;
	this->nbrMoy = 0;
	this->ListeMoyennes = new Moyenne_Paiement * [this->taille] {};
}

void E_Wallet::ajouter(Moyenne_Paiement*p)
{
	if (this->nbrMoy < this->taille) {
		this->ListeMoyennes[nbrMoy++] = p;
	}
	else
		cout << "erreur" << endl;
}


void E_Wallet::afficher() const
{
	for (int i = 0; i < this->nbrMoy; i++) {
		this->ListeMoyennes[i]->afficherTous();
	}
}

E_Wallet::~E_Wallet()
{
	delete[] this->ListeMoyennes;
 
}
