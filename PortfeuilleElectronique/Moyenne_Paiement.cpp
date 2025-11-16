#include "Moyenne_Paiement.h"
#include<iostream>
using namespace std;

Moyenne_Paiement::Moyenne_Paiement(string t)
{
	cout << "appel au constrecteur de moyenne_paiement" << endl;
	this->titulaire = t;
	
}

Moyenne_Paiement::~Moyenne_Paiement()
{
	cout << "appel au destrecteur de moyenne_paiement" << endl;
}

void Moyenne_Paiement::afficherTous() const
{
	cout << "titulaire: " << this->titulaire << endl;
	
}
