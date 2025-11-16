#include "Grass.h"

Grass::Grass(Position position, int birthTurn) : Plant(0, position, 0, 6, 3, birthTurn)
{
	setSpecies("G");
}

Grass::Grass(Position position, vector<pair<int, int>> history, int birthTurn) : Plant(0, position, 0, 6, 3, history, birthTurn)
{
	setSpecies("G");
}

Grass::Grass() : Plant()
{
	setSpecies("G");
    setPower(0);
    setInitiative(0);
    setLiveLength(6);
    setPowerToReproduce(3);
}

Grass* Grass::clone(Position pos, int birthTurn)
{
	vector<pair<int, int>> newHistory = getHistory();
	newHistory.push_back(make_pair(getBirthTurn(), getDeathTurn()));
	Grass* org = new Grass(pos, newHistory, birthTurn);
	setPower(getPower() / 2);
	return org;
}