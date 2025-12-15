#include <iostream>
#include <string>
#include "Player.h"
#include "Thief.h"

Thief::Thief(string nickname) : Player(nickname) {
    job_name = "도적";
    cout << "도적 전직" << endl;
    HP = 70;
    MP = 70;
}

void Thief::attack() {
    std::cout << "럭키 세븐!" << endl;
}