#include <iostream>
#include "Player.h"

Player::Player(string nickname) {
    this->nickname = nickname;
    HP = 50;
    MP = 50;
    level = 1;
    power = 5;
    defence  = 5;
    accuracy = 5;
    speed = 10;
}

void Player::printPlayerStatus() {
    cout << "------------------------------------" << endl;
    cout << "* 현재 능력치" << endl;
    cout << "닉네임: " << nickname << endl;
    cout << "Lv. " << level << endl;
    cout << "HP: " << HP << endl;
    cout << "MP: " << MP << endl;
    cout << "공격력: " << power << endl;
    cout << "방어력: " << defence << endl;
    cout << "정확도: " << accuracy << endl;
    cout << "속도: " << speed << endl;
    cout << "------------------------------------" << endl;
}

string Player::getJobName() {
    return Player::job_name;
}
string Player::getNickname() {
    return Player::nickname;
}
int Player::getLevel() {
    return Player::level;
}
int Player::getHP() {
    return Player::HP;
}
int Player::getMP() {
    return Player::MP;
}
int Player::getPower() {
    return Player::power;
}
int Player::getDefence() {
    return Player::defence;
}
int Player::getAccuracy() {
    return Player::accuracy;
}
int Player::getSpeed() {
    return Player::speed;
}

void Player::setNickname(string nickname) {
    Player::nickname = nickname;
}
void Player::setHP(int HP) {
    Player::HP = HP;
}
void Player::setMP(int MP) {
    Player::MP = MP;
}
void Player::setPower(int power) {
    Player::power = power;
}
void Player::setDefence(int defence) {
    Player::defence = defence;
}
void Player::setAccuracy(int accuracy) {
    Player::accuracy = accuracy;
}
void Player::setSpeed(int speed) {
    Player::speed = speed;
}
