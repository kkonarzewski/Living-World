#include <iostream>
#include "Position.h"
#include "Organisms/Organism.h"
#include "Organisms/Plants/Plant.h"
#include "Organisms/Animals/Animal.h"
#include "Organisms/Animals/Sheep.h"
#include "Organisms/Animals/Wolf.h"
#include "Organisms/Plants/Grass.h"
#include "Organisms/Plants/Dandelion.h"
#include "Organisms/Plants/Toadstool.h"

#include "World.h"

using namespace std;

int main()
{
	// World test
	World world(10, 10);
	Position pos1{4, 5};
	Position pos2{5, 4};
	Position pos3{3, 2};
	Position pos4{2, 3};
	Position pos5{2, 2};
	Position pos6{3, 3};
	Position pos7{0, 0};

	Grass grass{pos1, world.getTurn()};
	Sheep sheep{pos2, world.getTurn()};
	Wolf wolf{pos3, world.getTurn()};
	Dandelion dandelion{pos4, world.getTurn()};
	Toadstool toadstool{pos5, world.getTurn()};

	cout << grass.toString() << endl;
	cout << sheep.toString() << endl;
	cout << wolf.toString() << endl;
	cout << dandelion.toString() << endl;
	cout << toadstool.toString() << endl;

	world.addOrganism(&grass);
	world.addOrganism(&sheep);
	world.addOrganism(&wolf);
	world.addOrganism(&dandelion);
	world.addOrganism(&toadstool);

	// auto positions = world.getVectorOfFreePositionsAround(Position(5, 5));

	// for(auto pos: positions)
	// 	cout << pos.toString() << endl;

	// Tura 0
	cout << world.toString() << endl;

	for (int i = 1; i <= 10; i++)
	{
		world.makeTurn();
		cout << world.toString() << endl;
	}

	// world.writeWorld("world.bin");
	// powrot do Tury 2
	// world.readWorld("world.bin");
	// cout << world.toString() << endl;

	return 0;
}
