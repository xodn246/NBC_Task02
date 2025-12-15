#ifndef  Magician_H_
#define Magician_H_

#include "Player.h"
#include <string>

class Magician : public Player {
public:
    Magician(string nickname);
    void attack() override;
};
#endif
