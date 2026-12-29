#ifndef HEAL_H
#define HEAL_H

#include "../entities/Battler.h"


class Heal {
public:
    Heal(string name, int minHeal, int maxHeal, int mpCost) : name{name}, minHeal{minHeal}, maxHeal{maxHeal} {};
    void use(Battler& battler);

    string getName();
    int getMinHeal();
    int getMaxHeal();
    int getMpCost();
private:
    string name;
    int minHeal;
    int maxHeal;
    int mpCost;
};



#endif //HEAL_H
