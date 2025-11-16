#pragma once
#include "Moyenne_Paiement.h"
#include"IRechargeable.h"
#include"IAuthentification.h"
#include<iostream>
using namespace std;

class Crypto :public Moyenne_Paiement, public IRechargeable ,public IAuthentification
{
private:
	string Add_blockchain;
	string cle_prive;
	double balance;
public:
	Crypto(string, string, string, double);
	~Crypto();
	void afficherTous() const override;
	bool Autorisation_Paiement(double montant) override;
	void Recharger(double montant) override;
	bool authentifier(string info) override;

};

