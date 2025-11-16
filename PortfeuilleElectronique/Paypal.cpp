#include "Paypal.h"
#include"Moyenne_Paiement.h"
#include<iostream>
using namespace std;

Paypal::Paypal(string t, string e, double s)
	:Moyenne_Paiement(t), email(e), soldeRech(s)
{
	cout << "appel au constructeur paypal" << endl;
}

Paypal::~Paypal()
{
	cout << "appel au destrecteur paypal" << endl;
}

void Paypal::afficherTous() const
{
	cout << "*** info paypal ***" << endl;
	Moyenne_Paiement::afficherTous();
	cout << "Email:" << this->email << endl;
	cout << "solde rechargeable:" << this->soldeRech << endl;
}

bool Paypal::Autorisation_Paiement(double montant)
{
	if (montant > this->soldeRech) {
		cout << "solde insuffisant" << endl;
		return false;
	}
	this->soldeRech -= montant;
	cout << "le paiement est valide" << endl;
	return true;
}

void Paypal::Recharger(double montant)
{
	cout << "***recharge de solde***" << endl;
	this->soldeRech += montant;
	cout << "Nouveau solde = " << this->soldeRech << endl;
}
