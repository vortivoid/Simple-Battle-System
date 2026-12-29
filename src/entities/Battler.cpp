#include "Battler.h"

string Battler::getName() {
   return name;
}
int Battler::getHp() {
   return hp;
}
int Battler::getMp() {
   return mp;
}
int Battler::getMaxHp() {
   return maxHp;
}
int Battler::getMaxMp() {
   return maxMp;
}


bool Battler::isAlive() {
   return (hp > 0);
}
bool Battler::isFullHp() {
   return (hp == maxHp);
}
bool Battler::isFullMp() {
   return (mp == maxMp);
}

void Battler::reduceHp(int amount) {
   hp = max(0, hp -= amount);
}
void Battler::reduceMp(int amount) {
   mp = max(0, mp - amount);
}
void Battler::recoverHp(int amount) {
   hp = min(maxHp, hp + amount);
}
void Battler::recoverMp(int amount) {
   mp = min(maxMp, mp + amount);
}

