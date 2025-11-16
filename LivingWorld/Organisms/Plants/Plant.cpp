#include "Plant.h"

Plant::Plant(int power, Position position, int initiative, int liveLength, int powerToReproduce, int birthTurn) : Organism(power, position, initiative, liveLength, powerToReproduce, birthTurn)
{
	setSpecies("P");
}

Plant::Plant(int power, Position position, int initiative, int liveLength, int powerToReproduce, vector<pair<int, int>> history, int birthTurn) : Organism(power, position, initiative, liveLength, powerToReproduce, history, birthTurn)
{
	setSpecies("P");
}

Plant::Plant() : Organism()
{
	setSpecies("P");
}

void Plant::move(int dx, int dy)
{
	Organism::move(0, 0);
}


