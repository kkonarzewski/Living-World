#include "Dandelion.h"

Dandelion::Dandelion(Position position, int birthTurn) : Plant(0, position, 0, 6, 2, birthTurn)
{
	setSpecies("D");
}

Dandelion::Dandelion(Position position, vector<pair<int, int>> history, int birthTurn) : Plant(0, position, 0, 6, 2, history, birthTurn)
{
	setSpecies("D");
}

Dandelion::Dandelion() : Plant()
{
	setSpecies("D");
    setPower(0);
    setInitiative(0);
    setLiveLength(6);
    setPowerToReproduce(2);
}

Dandelion* Dandelion::clone(Position pos, int birthTurn)
{
	vector<pair<int, int>> newHistory = getHistory();
	newHistory.push_back(make_pair(getBirthTurn(), getDeathTurn()));
	Dandelion* org = new Dandelion(pos, newHistory, birthTurn);
	setPower(getPower() / 2);
	return org;
}