#include <iostream>
#include <string>
#include "Player.h"
#include "Magician.h"

Magician::Magician(string nickname) : Player(nickname) {
    job_name = "마법사";
    cout << "마법사 전직" << endl;
    MP = 100;
}

void Magician::attack() {
    std::cout << "매직 클로!" << endl;
}