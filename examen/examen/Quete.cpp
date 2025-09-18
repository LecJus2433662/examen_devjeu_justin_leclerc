#include "Quete.h"
Quete::Quete(enum nivDifficulter, int nivMin, int recompenseOr, int expRecu)
{
	this->nivMin = nivMin;
	this->recompenseOr = recompenseOr;
	this->expRecu = expRecu;
}
Quete::~Quete()
{
	
}
Quete::nivDifficulter Quete::getDifficulter(int nb) {
	
	if(nb = 1)
	return nivDifficulter::Facile;
	else if(nb = 2)
	return nivDifficulter::Moyen;
	else if(nb = 3)
	return nivDifficulter::Difficile;
	
}

int Quete::getNivMin()
{
	return nivMin;
}
int Quete::getRecompense()
{
	return recompenseOr;
}
int Quete::getExp()
{
	return expRecu;
}
int Quete::genererNb(int min, int max)
{
	return rand() % (max - min + 1) + min;
};
string Quete::to_string()
{
	string info;
	info.append("\n");
	info.append("Niveau minimum : ");
	info.append(std::to_string(nivMin));
	info.append("\n");
	info.append("Recompense en or : ");
	info.append(std::to_string(recompenseOr));
	info.append("\n");
	info.append("Experience recue : ");
	info.append(std::to_string(expRecu));
	info.append("\n");
	return info;
}