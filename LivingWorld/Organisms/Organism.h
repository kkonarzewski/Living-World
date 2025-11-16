#pragma once
#include <string>
#include <vector>
#include <utility>
#include "../Position.h"

using namespace std;

class Organism
{
private:
	int power;
	Position position;
	string species;
	int initiative;
	int liveLength;
	int powerToReproduce;
	vector<pair<int, int>> history;
	int birthTurn;
	int deathTurn=-1;
public:
	Organism(int power, Position position, int initiative, int liveLength, int powerToReproduce, int birthTurn);
	Organism(int power, Position position, int initiative, int liveLength, int powerToReproduce, vector<pair<int, int>> history, int birthTurn);
	Organism() : power(0), position(0, 0), species("O"), initiative(0), liveLength(0), powerToReproduce(0), history({}), birthTurn(0) {};

	virtual ~Organism();

	vector<pair<int, int>> getHistory();
	void setHistory(vector<pair<int, int>> history);
	int getBirthTurn();
	void setBirthTurn(int birthTurn);
	int getDeathTurn();
	void setDeathTurn(int deathTurn);
	int getPower();
	void setPower(int power);
	Position getPosition();
	void setPosition(Position position);
	string getSpecies();
	void setSpecies(string spec);
	int getInitiative();
	void setInitiative(int initiative);
	int getLiveLength();
	void setLiveLength(int liveLength);
	int getPowerToReproduce();
	void setPowerToReproduce(int powerToReproduce);

	string toString();

	virtual void move(int dx, int dy);

	virtual Organism* clone(Position pos, int birthTurn) = 0;
};