#include "CarteBancaire.h"
#include"Moyenne_Paiement.h"
#include<iostream>
using namespace std;

CarteBancaire::CarteBancaire(string t, string num, string code, double pl)
	:Moyenne_Paiement(t),NumCarte(num),CodeSecret(code),plafond(pl)
{
	cout << "appel au constrecteur de Carte Bancaire" << endl;
}

CarteBancaire::~CarteBancaire()
{
	cout << "appel au destrecteur de carte bancaire" << endl;
}

void CarteBancaire::afficherTous() const
{
	cout << "*** info carte bancaire ***" << endl;
	Moyenne_Paiement::afficherTous();
	cout << "Num carte:" << this->NumCarte << endl;
	cout << "code secret:" << this->CodeSecret << endl;
	cout << "plafond:" << this->plafond << endl;
}

bool CarteBancaire::Autorisation_Paiement(double montant)
{
	
	if (montant > this->plafond) {
		cout << "transaction est refusee" << endl;
		return false;
	}
	this->plafond -= montant;
	cout << "transaction valide" << endl;
	return true;
}

bool CarteBancaire::authentifier(string info)
{
	cout << "*** authentification de carte banaire***" << endl;
	if (info == this->CodeSecret) return true;
	return false;
}

