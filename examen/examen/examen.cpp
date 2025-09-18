
#include <iostream>
#include "Quete.h"
#include "Aventurier.h"
#include "Factory.h"
using std::string;
using std::cout;
using std::cin;
int main()
{
	Aventurier aventurier(1);
	for (int i = 0; i < 12; i++)
	{
	Quete quetes = Factory::getRandomQuete();
	Quete* quete = new Quete(quetes);
		
		if (aventurier.getNiveau() < quete->getNivMin())
		{
			delete quete;
		}
		else
		{

		aventurier.ajouterQuete(quete);
		}
	}
	//pour vérifier si les quete afiche bien change le niveau de l'aventurier
	cout << "Voici les quetes disponibles pour l'aventurier";
	aventurier.afficherQuete();
}

