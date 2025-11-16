// PortfeuilleElectronique.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include"E_Wallet.h"
#include"Moyenne_Paiement.h"
#include"Paypal.h"
#include"Crypto.h"
#include"CarteBancaire.h"
using namespace std;

int main()
{
    CarteBancaire* C = new CarteBancaire("Ahmed", "NE1235", "qwerty12", 100000);
    Moyenne_Paiement* P = new Paypal("Karim", "Karim@gmail.com", 999999);
    Crypto* CR = new Crypto("Imane", "xxxx", "P987DR4", 7690000);
    //C->afficherTous();
    //P->afficherTous();
    //CR->afficherTous();
    E_Wallet E(2);
    E.ajouter(C);
    E.ajouter(P);
    E.afficher();
    P->Autorisation_Paiement(2500);
    CR->Recharger(300);
    if(C->authentifier("qwerty12"))
        cout << "Acces autorise" << endl;
    else
        cout << "Acces refuse" << endl;


    delete C, P, CR;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
