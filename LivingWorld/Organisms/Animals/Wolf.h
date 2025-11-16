#pragma once
#include "Animal.h"
#include <vector>
#include <utility>

using namespace std;

class Wolf : public Animal
{
	public:
		Wolf(Position position, int birthTurn);
		Wolf(Position position, vector<pair<int, int>> history, int birthTurn);
		Wolf();

		Wolf* clone(Position pos, int birthTurn);
};