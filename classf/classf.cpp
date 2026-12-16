/**************************************
 * Автор:   Сатин Владимир            *
 * Задание: Классы и наследование     *
 * Вариант: 10                        *
 **************************************/

#include "Dungeon.h"
#include <iostream>

using namespace std;

int main() {
  string bossName;
  Dungeon dungeon;

  cout << "Enter boss name: ";
  getline(cin, bossName);

  dungeon.setBossName(bossName);
  dungeon.addVisit();
  dungeon.addVisit();

  cout << "Dungeon Boss: " << dungeon.getBossName() << endl
       << "Number of Visits: " << dungeon.getVisits() << endl;

  return 0;
}
