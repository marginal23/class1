#include "Location.h"

int Location::getVisits() {
  return countVisits;
}

void Location::addVisit() {
  ++countVisits;
}