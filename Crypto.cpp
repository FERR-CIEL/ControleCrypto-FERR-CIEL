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
	string s1;	// variable pour demande chiffrage ou dechiffrage

	// Menu
	cout << "Voulez-vous chiffrer ou dechiffrer un mot ? (réponse attendu : chiffrer / dechiffrer)";
	cin >> s1;

	if (s1 == "chiffrer") {
		cout << "Entrez la clé de chiffrement que vous voulez utiliser (entre 0 et 25):";
		cin >> cle;
		cout << "Entrez le mot que vous voulez chiffrer :";
		cin >> mesClairC;
		ChiffreCesarC(mesClairC, mesChifC, cle);
		cout << ChiffreCesarC << endl;

	}
		
	else if (s1 == "dechiffrer"){
			cout << "Entrez la clé de dechiffrement que vous voulez utiliser (entre 0 et 25):";
			cin >> cle;
			cout << "Entrez le mot que vous voulez dechiffrer :";
			cin >> mesChifC;
			DechiffreCesarC(mesChifC, mesClairC, cle);
			cout << DechiffreCesarC << endl;
	}
	else {
		cout << "Erreur, relancez le programme" << endl;
	}
		// A completer

	return EXIT_SUCCESS;
}