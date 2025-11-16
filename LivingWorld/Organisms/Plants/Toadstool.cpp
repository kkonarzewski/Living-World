#include "Toadstool.h"

Toadstool::Toadstool(Position position, int birthTurn) : Plant(0, position, 0, 12, 4, birthTurn)
{
	setSpecies("T");
}

Toadstool::Toadstool(Position position, vector<pair<int, int>> history, int birthTurn) : Plant(0, position, 0, 12, 4, history, birthTurn)
{
	setSpecies("T");
}

Toadstool::Toadstool() : Plant()
{
	setSpecies("T");
    setPower(0);
    setInitiative(0);
    setLiveLength(12);
    setPowerToReproduce(4);
}

Toadstool* Toadstool::clone(Position pos, int birthTurn)
{
	vector<pair<int, int>> newHistory = getHistory();
	newHistory.push_back(make_pair(getBirthTurn(), getDeathTurn()));
	Toadstool* org = new Toadstool(pos, newHistory, birthTurn);
	setPower(getPower() / 2);
	return org;
}