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
	// A completer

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


