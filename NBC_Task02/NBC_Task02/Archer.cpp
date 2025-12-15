#include <iostream>
#include <string>
#include "Player.h"
#include "Archer.h"

Archer::Archer(string niackname) : Player(nickname) {
    job_name = "±Ã¼ö";
    cout << "±Ã¼ö ÀüÁ÷" << endl;
    HP = 70;
    MP = 70;
}

void Archer::attack() {
    std::cout << "´õºí¼¦!" << endl;
}