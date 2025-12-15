#include <iostream>
#include "Player.h"
#include "Warrior.h"

Warrior::Warrior(string nickname) :  Player(nickname) {
    job_name = "전사";
    cout << "전사 전직" << endl;
    HP = 100;
}

void Warrior::attack() {
    std::cout << "파워 스트라이크!" << endl;
}