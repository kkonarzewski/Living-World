#include "Animal.h"

Animal::Animal(int power, Position position, int initiative, int liveLength, int powerToReproduce, int birthTurn) : Organism(power, position, initiative, liveLength, powerToReproduce, birthTurn)
{
	setSpecies("A");
}

Animal::Animal(int power, Position position, int initiative, int liveLength, int powerToReproduce, vector<pair<int, int>> history, int birthTurn) : Organism(power, position, initiative, liveLength, powerToReproduce, history, birthTurn)
{
	setSpecies("A");
}

Animal::Animal() : Organism()
{
	setSpecies("A");
}


