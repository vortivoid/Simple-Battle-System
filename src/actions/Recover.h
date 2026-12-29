#ifndef MEDITATE_H
#define MEDITATE_H

#include "../entities/Battler.h"


class Recover {
public:
    Recover(string name, int minRecover, int maxRecover) : name{name}, minRecover{minRecover}, maxRecover{maxRecover} {};
    void use(Battler& user);

    string getName();
    int getMinRecover();
    int getMaxRecover();
private:
    string name;
    int minRecover;
    int maxRecover;
};



#endif //MEDITATE_H
