#include "Aventurier.h"
#include <iostream>
#include "Quete.h"
Aventurier::Aventurier(int niv)
{
	this->niveau = niv;

}
Aventurier::~Aventurier()
{
	for (auto quete : tabQuetes) {
		delete quete;
	}
}
void Aventurier::afficherQuete()
{
	for(auto q : tabQuetes)
	{
	std::cout <<	q->to_string();
	}
}
void Aventurier::ajouterQuete(Quete* q)
{
	tabQuetes.push_back(q);
}
int Aventurier::getNiveau()
{
	return niveau;
}

	