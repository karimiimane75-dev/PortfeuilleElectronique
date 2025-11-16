#pragma once
#include "Moyenne_Paiement.h"
#include"IAuthentification.h"
#include<iostream>
using namespace std;

class CarteBancaire : public Moyenne_Paiement, public IAuthentification
{
private:
	string NumCarte;
	string CodeSecret;
	double plafond;
public:
	CarteBancaire(string, string, string, double);
	~CarteBancaire();
	void afficherTous() const override;
	bool Autorisation_Paiement(double montant) override;
	bool authentifier(string info) override;

};

