#include "../header/Ragnar.hpp"

Ragnar::Ragnar(const string& name, const string& enemyRank)
    : EnemyCharacter("Ragnar", "Unruly Brother", 1500, 10, 20, 15, 15, 30 , 30) {}

void Ragnar::overheat(UserCharacter& userChar) { 
    double damage = 2.5 + (this->getStrength() * 1.5) - userChar.getDefense();
    if(damage > 0){
        userChar.appendCurrentHealth(damage * -1);
    }
}

void Ragnar::pyroclasm(UserCharacter& userChar) { 
    double damage = 3.0 + (this->getStrength() * 1.5) - userChar.getDefense();
    if(damage > 0){
        userChar.appendCurrentHealth(damage * -1);
    }
}

void Ragnar::flamethrower(UserCharacter& userChar) { 
    int numberOfHits = 3; // Number of hits
    double totalDamage = 0;
    for(int i = 0; i < numberOfHits; ++i) {
        double damage = 1.0 + (this->getStrength() * 0.5) - userChar.getDefense();
        if(damage > 0){
            totalDamage += damage;
        }
    }
    if(totalDamage > 0){
        userChar.appendCurrentHealth(totalDamage * -1);
    }
}

void Ragnar::fireSlam(UserCharacter& userChar) { 
    double damage = 5.0 + (this->getStrength() * 3.0) - userChar.getDefense();
    if(damage > 0){
        userChar.appendCurrentHealth(damage * -1);
    }
    // High risk part: chance to deal damage to self
    double selfDamageChance = 0.2; // 20% chance
    if((rand() / double(RAND_MAX)) < selfDamageChance) {
        double selfDamage = (5.0 + (this->getStrength() * 3.0)) * 0.5; // Half of the initial calculated damage
        this->appendCurrentHealth(selfDamage * -1);
    }
}