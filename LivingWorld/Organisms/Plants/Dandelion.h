#pragma once
#include "Plant.h"
#include <vector>
#include <utility>

class Dandelion : public Plant
{
	public:
		Dandelion(Position position, int birthTurn);
		Dandelion(Position position, vector<pair<int, int>> history, int birthTurn);
		Dandelion();

		Dandelion* clone(Position pos, int birthTurn);
};