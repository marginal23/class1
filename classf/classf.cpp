#include "Dungeon.h"
#include "Location.h"
#include <iostream>

using namespace std;

int main() {
	Dungeon dungeon;
	dungeon.setBossName("Dragon");
	dungeon.addVisit();
	dungeon.addVisit();
	cout << "Dungeon Boss: " << dungeon.getBossName() << endl;
	cout << "Number of Visits: " << dungeon.getVisits() << endl;
	return 0;
}