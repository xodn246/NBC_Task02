#ifndef  Thief_H_
#define Thief_H_

#include "Player.h"
#include <string>

class Thief : public Player {
 public:
    Thief(string nickname);
    void attack() override;
};
#endif
