#ifndef  Archer_H_
#define Archer_H_

#include "Player.h"
#include <string>

class Archer : public Player {
public:
    Archer(string nickname);
    void attack() override;
};
#endif
