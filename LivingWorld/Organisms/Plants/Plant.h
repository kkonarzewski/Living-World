#pragma once
#include "../Organism.h"
#include <vector>
#include <utility>

class Plant : public Organism
{
	public:
		Plant(int power, Position position, int initiative, int liveLength, int powerToReproduce, int birthTurn);
		Plant(int power, Position position, int initiative, int liveLength, int powerToReproduce, vector<pair<int, int>> history, int birthTurn);
		Plant();

		void move(int dx, int dy);

		virtual Plant* clone(Position pos, int birthTurn) = 0;
};

