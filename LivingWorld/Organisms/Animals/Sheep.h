#pragma once
#include "Animal.h"
#include <vector>
#include <utility>

using namespace std;

class Sheep : public Animal
{
	public:
		Sheep(Position position, int birthTurn);
		Sheep(Position position, vector<pair<int, int>> history, int birthTurn);
		Sheep();

		Sheep* clone(Position pos, int birthTurn);
};