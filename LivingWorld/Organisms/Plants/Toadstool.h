#pragma once
#include "Plant.h"
#include <vector>
#include <utility>

class Toadstool : public Plant
{
	public:
		Toadstool(Position position, int birthTurn);
		Toadstool(Position position, vector<pair<int, int>> history, int birthTurn);
		Toadstool();

		Toadstool* clone(Position pos, int birthTurn);
};