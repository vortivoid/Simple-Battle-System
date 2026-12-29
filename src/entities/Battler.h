#ifndef BATTLER_H
#define BATTLER_H

#include <string>

using namespace std;

class Battler {
public:
    Battler(string name, int maxHp, int maxMp) : name{name}, maxHp{maxHp}, maxMp{maxMp}, hp{maxHp}, mp{maxMp} {};
    string getName();

    int getHp();
    int getMp();
    int getMaxHp();
    int getMaxMp();

    bool isAlive();
    bool isFullHp();
    bool isFullMp();

    void reduceHp(int amount);
    void reduceMp(int amount);
    void recoverHp(int amount);
    void recoverMp(int amount);
private:
    string name;
    int maxHp;
    int maxMp;
    int hp;
    int mp;
};
#endif //BATTLER_H
