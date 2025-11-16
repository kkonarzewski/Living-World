#pragma once
#include "Plant.h"
#include <vector>
#include <utility>

class Grass : public Plant
{
	public:
		Grass(Position position, int birthTurn);
		Grass(Position position, vector<pair<int, int>> history, int birthTurn);
		Grass();

		Grass* clone(Position pos, int birthTurn);
};