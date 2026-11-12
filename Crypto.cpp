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
	string chiffrchaine;	// variable pour demande chiffrage ou dechiffrage en chaine
	string chiffreStringOuChaine;		// variable pour demande utilisation chaine ou string
	string chiffrstring;
	string mesClairS;
	string mesChifS;
	string mesDechifS;

	// Menu

	cout << "Utiliser chaine de caractere ou string ? (reponse attendu : chaine / string) :";
	cin >> chiffreStringOuChaine;
	if (chiffreStringOuChaine == "chaine") {

			cout << "Voulez-vous chiffrer ou dechiffrer un mot ? (reponse attendu : chiffrer / dechiffrer)  :";
			cin >> chiffrchaine;

			if (chiffrchaine == "chiffrer") {
				cout << "Entrez la cle de chiffrement que vous voulez utiliser (entre 0 et 25):";
				cin >> cle;
				cout << "Entrez le mot que vous voulez chiffrer :";
				cin >> mesClairC;
				ChiffreCesarC(mesClairC, mesChifC, cle);
				cout << mesChifC << endl;

			}
			else if (chiffrchaine == "dechiffrer") {
				cout << "Entrez la cle de dechiffrement que vous voulez utiliser (entre 0 et 25):";
				cin >> cle;
				cout << "Entrez le mot que vous voulez dechiffrer :";
				cin >> mesChifC;
				DechiffreCesarC(mesChifC, mesClairC, cle);
				cout << mesClairC << endl;
			}
			else {
				cout << "Erreur, relancez le programme" << endl;
			}
	}
	else if (chiffreStringOuChaine == "string") {
		cout << "Voulez-vous chiffrer ou dechiffrer un mot ? (reponse attendu : chiffrer / dechiffrer)  :" << endl;
		cin >> chiffrstring;

		if (chiffrstring == "chiffrer") {
			cout << "Entrez la cle de chiffrement que vous voulez utiliser (entre 0 et 25):";
			cin >> cle;
			cout << "Entrez le mot que vous voulez chiffrer :";
			cin.ignore();
			getline(cin, mesClairS);
			mesChifS = ChiffreCesarS(mesClairS, cle);
			cout << mesChifS << endl;

		}

		else if (chiffrstring == "dechiffrer") {
			cout << "Entrez la cle de dechiffrement que vous voulez utiliser (entre 0 et 25):";
			cin >> cle;
			cout << "Entrez le mot que vous voulez dechiffrer :";
			cin >> mesClairS;
			mesClairS = DechiffreCesarS(mesClairS,cle);
			cout << mesClairS << endl;
		}
		else {
			cout << "Erreur, relancez le programme" << endl;
		}
	}
	else {
		cout << "Erreur, relancez le programme" << endl;
	}





	
		// A completer

	return EXIT_SUCCESS;
}