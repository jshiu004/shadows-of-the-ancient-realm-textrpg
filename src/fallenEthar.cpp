#include "../header/fallenEthar.hpp"
//name,health,strength,wisdom, defnese, speed, dropped gold,dropped xp

fallenEthar::fallenEthar(const string& name, const string& enemyRank)
    : EnemyCharacter("Fallen Ethar", "The Prisoner", 500, 5, 10, 10, 5, 25, 50 ) {}

void fallenEthar::lightStrike(UserCharacter& userChar){
    double damage = 0;
    damage = userChar.getStrength()-5;
    if(damage > 0){
        userChar.appendCurrentHealth((damage * -1));
    }
}

void fallenEthar::darkStrike(UserCharacter& userChar){
    double damage = 0;
    damage =  userChar.getWisdom()-5;
    if(damage > 0){
        userChar.appendCurrentHealth((damage * -1));
    }
}