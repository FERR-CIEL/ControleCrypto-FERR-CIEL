/// @file Crypto.cpp 
/// @brief STS CIEL Branly Module Cyber sur la cryptographie
/// @details Pour GitHub Classroom
/// @author SD
/// @version 0.2 - Visual Studio 2022
/// @date 30/10/2026

#include <iostream>
#include "fctChiffre.h"

using namespace std;

int main()
{
	std::locale::global(std::locale("fr-FR"));		// pour les accents
	// Déclarion des variables
	char choix = '1';
	char masqueC[MAX];		// masque utilisé (chaine de char)
	char mesClairC[MAX];	// message (chaine de char) 
	char mesChifC[MAX];		// message chiffré (chaine de char)
	int cle=0;				// Clé
	size_t tailleMessage=0;	// taille d'un message en string
	string mesClairS;
	string mesChifS;
	string mesDechifS;
	char mdpChif7[MAX];			// mdp chiffré par algo type 7 (cisco)
	char mdpClair7[MAX];			// mdp clair par algo type 7

	char chix;

	// Menu

	cout << "1 - Chiffrer un message avec CHAR\n";
	cout << "2 - Chiffrer un message avec STRING\n";
	cout << "3 - Dechiffrer un message avec CHAR\n";
	cout << "4 - Dechiffrer un message avec STRING\n";
	cout << "5 - Dechiffrer un message avec FORCEBRUTE\n";
	cout << "6 - Dechiffrer un message avec algo TYPE 7\n";
	cout << "Que voulez-vous faire :";
	cin >> chix;

	if (chix == '1') {
		cout << "Entrez la cle (entre 0 et 25):";
		cin >> cle;
		cout << "Entrez le mot :";
		cin >> mesClairC;
		ChiffreCesarC(mesClairC, mesChifC, cle);
		cout << mesChifC << endl;
	}
	else if (chix == '2') {
		cout << "Entrez la cle (entre 0 et 25):";
		cin >> cle;
		cout << "Entrez le mot :";
		cin.ignore();
		getline(cin, mesClairS);
		mesChifS = ChiffreCesarS(mesClairS, cle);
		cout << mesChifS << endl;

	}
	else if (chix == '3') {
		cout << "Entrez la cle (entre 0 et 25):";
		cin >> cle;
		cout << "Entrez le mot :";
		cin >> mesChifC;
		DechiffreCesarC(mesChifC, mesClairC, cle);
		cout << mesClairC << endl;
	}
	else if (chix == '4') {
		cout << "Entrez la cle (entre 0 et 25):";
		cin >> cle;
		cout << "Entrez le mot :";
		cin >> mesClairS;
		mesClairS = DechiffreCesarS(mesClairS, cle);
		cout << mesClairS << endl;
	}
	else if (chix == '5') {

	}
	else if (chix == '6') {
		cout << "Entrez le message chiffre:";
		cin >> mdpChif7;
		DechiffreCode7(mdpChif7,mdpClair7);
		cout << mdpClair7 << endl;
	}
	else {
		cout << "Erreur, relancez le programme" << endl;
	}



	
		// A completer

	return EXIT_SUCCESS;
}
