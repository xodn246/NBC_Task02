#ifndef  Warrior_H_
#define Warrior_H_

#include "Player.h"
#include <string>

class Warrior : public Player {
 public:
    Warrior(string nickname);
    void attack() override;
};
#endif
