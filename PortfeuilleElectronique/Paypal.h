#pragma once
#include "Moyenne_Paiement.h"
#include"IRechargeable.h"
#include<iostream>
using namespace std;

class Paypal :public Moyenne_Paiement ,public IRechargeable
{
private:
	string email;
	double soldeRech;
public:
	Paypal(string, string, double);
	~Paypal();
	void afficherTous() const override;
	bool Autorisation_Paiement(double montan) override;
	void Recharger(double montant) override;
};

