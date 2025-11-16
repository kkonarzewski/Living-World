#include "Organism.h"

Organism::Organism(int power, Position position, int initiative, int liveLength, int powerToReproduce, int birthTurn)
{
	setPower(power);
	setPosition(position);
	setSpecies("O");
	setInitiative(initiative);
	setLiveLength(liveLength);
	setPowerToReproduce(powerToReproduce);
	setHistory({});
	setBirthTurn(birthTurn);
}

Organism::Organism(int power, Position position, int initiative, int liveLength, int powerToReproduce, vector<pair<int, int>> history, int birthTurn)
{
	setPower(power);
	setPosition(position);
	setSpecies("O");
	setInitiative(initiative);
	setLiveLength(liveLength);
	setPowerToReproduce(powerToReproduce);
	setHistory(history);
	setBirthTurn(birthTurn);
}

Organism::~Organism() {}

int Organism::getBirthTurn()
{
	return this->birthTurn;
}

void Organism::setBirthTurn(int birthTurn)
{
	this->birthTurn = birthTurn;
}

int Organism::getDeathTurn()
{
	return this->deathTurn;
}

void Organism::setDeathTurn(int deathTurn)
{
	this->deathTurn = deathTurn;
}

vector<pair<int, int>> Organism::getHistory()
{
	return this->history;
}

void Organism::setHistory(vector<pair<int, int>> history)
{
	this->history = history;
}

int Organism::getPower()
{
	return this->power;
}

void Organism::setPower(int power)
{
	this->power = power;
}

Position Organism::getPosition()
{
	return this->position;
}

void Organism::setPosition(Position position)
{
	this->position = position;
}

string Organism::toString()
{
	string historyStr = "[";
	for (const auto& pair : getHistory())
	{
		historyStr += "(" + to_string(pair.first) + "," + to_string(pair.second) + "), ";
	}
	historyStr += "]";

	return "{ species: " + this->getSpecies() + 
		", power: " + to_string(getPower()) + 
		", position: " + getPosition().toString() + 
		", initiative: " + to_string(getInitiative()) + 
		", liveLength: " + to_string(getLiveLength()) + 
		", powerToReproduce: " + to_string(getPowerToReproduce()) + 
		", ancestorsList: " + historyStr + 
		", birthTurn: " + to_string(getBirthTurn()) + 
		", deathTurn: " + to_string(getDeathTurn()) + "}";
}

void Organism::move(int dx, int dy)
{
	position.move(dx, dy);
}

string Organism::getSpecies()
{
	return this->species;
}

void Organism::setSpecies(string spec)
{
	this->species = spec;
}

int Organism::getInitiative()
{
	return this->initiative;
}

void Organism::setInitiative(int initiative)
{
	this->initiative = initiative;
}

int Organism::getLiveLength()
{
	return this->liveLength;
}

void Organism::setLiveLength(int liveLength)
{
	this->liveLength = liveLength;
}

int Organism::getPowerToReproduce()
{
	return this->powerToReproduce;
}

void Organism::setPowerToReproduce(int powerToReproduce)
{
	this->powerToReproduce = powerToReproduce;
}