#pragma once
#include <string>
using std::string;
class Quete
{
	private:
enum nivDifficulter
{
	Facile,
	Moyen,
	Difficile
};
	string nom;
	int nivMin;
	int recompenseOr;
	int expRecu;
	
public:
	Quete(enum nivDifficulter,int nivMin, int recompenseOr, int expRecu);
	~Quete();
	 nivDifficulter getDifficulter(int nb);
	int getNivMin();
	int getRecompense();
	int getExp();
	int genererNb(int min, int max);
	string to_string();
};

