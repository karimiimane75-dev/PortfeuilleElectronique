#pragma once
#include<iostream>
using namespace std;
class Moyenne_Paiement
{
private:
	string titulaire;
public:
	Moyenne_Paiement(string);
	virtual ~Moyenne_Paiement();
	virtual void afficherTous() const;
	virtual bool Autorisation_Paiement(double montant)=0;
};

