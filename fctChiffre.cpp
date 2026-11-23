#include "fctChiffre.h"
#include <cstring>  // Pour strlen
#include<iostream>
#include <string>

using namespace std;

void ChiffreCesarC(const char* const messageClair, char* const messageChif, const int cle)
{
	//	BOUCLE executer tant que la chaîne de caractère n'est pas fini
	//		SCRUTER les lettres d'un chaîne de caractère une à une
	//		CONVERTIR la lettre scruté en nombre grâce au code ASCII 
	//		APPLIQUER la clé a la chaîne de caractère
	//		CONVERTIR les nouveaux nombres en caractère
	//	RENVOYER la chaîne de caractère chiffré
	int u = 0;

	while (messageClair[u] != '\0' && u < MAX - 1) {
		if (messageClair[u] == ' ') {
			messageChif[u] = ' ';
		}
		else {
			messageChif[u] = (messageClair[u] - 'a' + cle) % 26 + 'a';
		}
		u++;
	}
	messageChif[u] = '\0';
	
}

void DechiffreCesarC(const char* const messageChif, char* const messageClair, const int cle)
{
	//	BOUCLE executer tant que la chaîne de caractère n'est pas fini
	//		SCRUTER les lettres d'un chaîne de caractère
	//		CONVERTIR la lettre scruté en nombre
	//		APPLIQUER la clé a la chaîne de caractère
	//		CONVERTIR les nouveaux nombres en caractère
	//	RENVOYER la chaîne de caractère déchiffré

	int u = 0;

	while (messageChif[u] != '\0' && u < MAX - 1) {
		if (messageChif[u] == ' ') {
			messageClair[u] = ' ';
		}
		else {
			messageClair[u] = (messageChif[u] - 'a' - cle + 26) % 26 + 'a';
		}
		u++;
	}
	messageClair[u] = '\0';
}

void ForceBruteC(const char* const message)
{
	// A completer

}

void AnalyseFreqC(const char* const messageChif)
{
	// A completer

}

string ChiffreCesarS(const string messageClair, const int cle)
{
	// Supplément
	int u = 0;
	string messageChif;

	while (u < messageClair.length()) {
		if (messageClair[u] == ' ') {
			messageChif.push_back(' ');
		}
		else {
			messageChif.push_back((messageClair[u] - 'a' + cle) % 26 + 'a') ;
		}
		u++;
	}

	return messageChif;

}

string DechiffreCesarS(const string messageChif, const int cle)
{
	// Supplément
	// Supplément
	int u = 0;
	string messageDechif;

	while (u < messageChif.length()) {
		if (messageChif[u] == ' ') {
			messageDechif.push_back(' ');
		}
		else {
			messageDechif.push_back((messageChif[u] - 'a' - cle + 26) % 26 + 'a');
		}
		u++;
	}

	return messageDechif;

}

void ForceBruteS(const string message)
{
	// Supplément
	int i;
	for (i = 0; i < 26 ; i++ ) {
		string force;
		force = ChiffreCesarS(message, i);
		cout << "Clé n°" << i << "mot décrypté:" << force ;
	}

}

void AnalyseFreqS(const string messageChif)
{
	// Supplément

}

void MasqueJetable(const char* const messageIn, const char* const masque, char* const messageOut)
{
	// A completer

}

void ChiffreVigenere(const char* const messageClair, char* const messageChif, const char* const cle)
{
	// A completer

}

void DechiffreVigenere(const char* const messageChif, char* const messageClair, const char* const cle)
{
	// A completer

}

void DechiffreCode7(const char* const mdpChifH, char* const mdpClair)
{
	// Déclaration et initialisation de la table du masque type 7  
	char tabcCode7[] = { 0x64, 0x73, 0x66, 0x64, 0x3b, 0x6b, 0x66, 0x6f, 0x41, 0x2c,
	0x2e, 0x69, 0x79, 0x65, 0x77, 0x72, 0x6b, 0x6c, 0x64, 0x4a, 0x4b, 0x44, 0x48, 0x53,
	0x55, 0x42 };

	// Déclaration des tableaux : mot de passe en caractère hexa, en octet, en clair 
	char mdpOctet[MAX];


	// Saisie du mot de passe chiffré  (gérée dans le programme principal)
	// Extraction de la longueur du mot de passe 
	int longeurMdp = strlen(mdpChifH) / 2 - 1;
	// Extraction de la graine (seed) 
	int seed = 10 * (mdpChifH[0] - '0') + (mdpChifH[1] - '0');
	// Affichage du seed 
	cout << "Seed : " << seed << endl;
	// Conversion du mot de passe saisie (chaine de caractère) en une suite d’octet correspondant
	ConvertirHexChar(mdpChifH, mdpOctet);
			// Réaffichage du mot de passe chiffré à partir du tableau d’octet 
			AfficherTabCharEnHexa(mdpOctet);
			// POUR TOUS les éléments du tableau d’octets sauf le premier 
			//  réaliser un XOR entre les octets de ce tableau et la table de code avec le  
			//  décalage égale au seed  
			for (int i = 1; i < longeurMdp + 1; i++) {
				mdpClair[i - 1] = mdpOctet[i] ^ tabcCode7[seed];
				seed++;
				seed %= 25; // au cas ou le mot de passe depasse la limite du tableau (26 caractères)
			}
			mdpClair[longeurMdp] = '\0';
			// Affichage du tableau résultat = mot de passe en clair 

	

	

}

/////////////////////////////////////////////////////////////

void AfficherTabCharEnHexa(const char* const tabChar)
{
	for (unsigned int ind = 0; ind < strlen(tabChar); ind++)
	{
		if ((unsigned char)tabChar[ind] < 0x10) cout << 0;
		cout << hex << (unsigned int)(unsigned char)tabChar[ind] << " ";
	}
	cout << endl;
}

void ConvertirHexChar(const char* const tabH, char* const tabO)
{
	for (unsigned int ind = 0; ind < strlen(tabH) / 2; ind++)
	{
		tabO[ind] = 16 * ((tabH[2 * ind] >= 'A') ? (tabH[2 * ind] - 'A' + 10) : (tabH[2 * ind] - '0')) +
			((tabH[2 * ind + 1] >= 'A') ? (tabH[2 * ind + 1] - 'A' + 10) : (tabH[2 * ind + 1] - '0'));
	}
	tabO[strlen(tabH) / 2] = 0;
	return;
}


