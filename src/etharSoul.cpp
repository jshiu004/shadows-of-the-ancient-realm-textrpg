#include "../header/etharSoul.hpp"
//name,health,strength,wisdom, defnese, speed, dropped gold,dropped xp

etharSoul::etharSoul(const string& name, const string& enemyRank)
    : EnemyCharacter("Ethar Soul", "Haunted", 200, 1, 1, 1, 1, 1 , 30 ) {}

void etharSoul::Agony(UserCharacter& userChar){
    double damage = 3;
    if(damage > 0){
        userChar.appendCurrentHealth((damage * -1));
    }
}