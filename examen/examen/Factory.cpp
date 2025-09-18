#include "Factory.h"
#include "Quete.h"
Quete Factory::getRandomQuete()
{
	Quete* quete = nullptr;
	int probabiliter = rand() % 100;
	if (probabiliter <= 75)
	{
		quete = new Quete(quete->getDifficulter(1), quete->genererNb(1, 10), quete->genererNb(100, 1000), quete->genererNb(100, 2000));
	}
	if (probabiliter > 75 && probabiliter <= 90)
	{
		quete = new Quete(quete->getDifficulter(2), quete->genererNb(10, 25), quete->genererNb(1000, 5000), quete->genererNb(2000, 4000));
	}
	if (probabiliter > 90 && probabiliter <= 100)
	{
		quete = new Quete(quete->getDifficulter(3), quete->genererNb(25,99), quete->genererNb(5000, 35000), quete->genererNb(4000, 14000));
	}
	return *quete;
}