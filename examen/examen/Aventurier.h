#pragma once
#include "Quete.h"
#include <vector>
class Aventurier
{
private:
	int niveau;
std::vector<Quete*> tabQuetes;

public:
	Aventurier(int niveau);
	~Aventurier();

	void ajouterQuete(Quete* q);
	void afficherQuete();
	int getNiveau();
};

