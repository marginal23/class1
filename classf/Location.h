#pragma once

class Location {
private:
  int countVisits = 0;

public:
  int getVisits();
  void addVisit();
};