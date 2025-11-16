#include "Sheep.h"

Sheep::Sheep(Position position, int birthTurn) : Animal(3, position, 3, 10, 6, birthTurn)
{
	setSpecies("S");
}

Sheep::Sheep(Position position, vector<pair<int, int>> history, int birthTurn) : Animal(3, position, 3, 10, 6, history, birthTurn)
{
	setSpecies("S");
}

Sheep::Sheep() : Animal()
{
	setSpecies("S");
}

Sheep* Sheep::clone(Position pos, int birthTurn)
{
	vector<pair<int, int>> newHistory = getHistory();
	newHistory.push_back(make_pair(getBirthTurn(), getDeathTurn()));
	Sheep* org = new Sheep(pos, newHistory, birthTurn);
	setPower(getPower() / 2);
	return org;
}