#include "Wolf.h"

Wolf::Wolf(Position position, int birthTurn) : Animal(8, position, 5, 20, 16, birthTurn)
{
	setSpecies("W");
}

Wolf::Wolf(Position position, vector<pair<int, int>> history, int birthTurn) : Animal(8, position, 5, 20, 16, history, birthTurn)
{
	setSpecies("W");
}

Wolf::Wolf() : Animal()
{
	setSpecies("W");
}

Wolf* Wolf::clone(Position pos, int birthTurn)
{
	vector<pair<int, int>> newHistory = getHistory();
	newHistory.push_back(make_pair(getBirthTurn(), getDeathTurn()));
	Wolf* org = new Wolf(pos, newHistory, birthTurn);
	setPower(getPower() / 2);
	return org;
}