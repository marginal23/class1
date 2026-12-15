#pragma once
#include <string>
#include "Location.h"

class Dungeon : public Location {
private:
  std::string bossName;

public:
  std::string getBossName();
  void setBossName(std::string newBossName);
};
