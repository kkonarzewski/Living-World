#pragma once
#include "../Organism.h"
#include <vector>
#include <utility>

using namespace std;

class Animal : public Organism
{
	public:
		Animal(int power, Position position, int initiative, int liveLength, int powerToReproduce, int birthTurn);
		Animal(int power, Position position, int initiative, int liveLength, int powerToReproduce, vector<pair<int, int>> history, int birthTurn);
		Animal();

		virtual Animal* clone(Position pos, int birthTurn) = 0;
};

