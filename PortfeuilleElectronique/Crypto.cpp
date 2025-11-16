#include "Crypto.h"
#include"Moyenne_Paiement.h"
#include<iostream>
using namespace std;

Crypto::Crypto(string t, string a, string c, double b)
	:Moyenne_Paiement(t),Add_blockchain(a),cle_prive(c),balance(b)
{
	cout << "appel au constrecteur crypto" << endl;
}

Crypto::~Crypto()
{
	cout << "appel au destrecteur crypto" << endl;
}

void Crypto::afficherTous() const
{
	cout << "*** info crypto ***" << endl;
	Moyenne_Paiement::afficherTous();
	cout << "adresse blockchain:" << this->Add_blockchain<< endl;
	cout << "cle prive:" << this->cle_prive << endl;
	cout << "balance:" << this->balance << endl;
}

bool Crypto::Autorisation_Paiement(double montant)
{
	if (montant > this->balance) {
		cout << "transaction refusee pour solde insuffisant" << endl;
		return false;
	}
	this->balance -= montant;
	cout << "paiement eat valide" << endl;
	return true;
}

void Crypto::Recharger(double montant)
{
	cout << "***racharge de compte crypto***" << endl;
	this->balance += montant;
	cout << "Nouveau solde = " << this->balance << endl;
}

bool Crypto::authentifier(string info)
{
	cout << "*** authentification de compte crypto***" << endl;
	if (info == this->cle_prive) return true;
	return false;
}
