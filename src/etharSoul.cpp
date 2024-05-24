#include "../header/etharSoul.hpp"
//name,health,strength,wisdom, defnese, speed, dropped gold,dropped xp

etharSoul::etharSoul(const string& name)
    : EnemyCharacter("Ethar Soul", 200, 1, 1, 1, 1, 1 , 30 ), enemyRank("Haunted"){}

void etharSoul::Agony(UserCharacter& userChar){
    double damage = 3;
    if(damage > 0){
        userChar.appendCurrentHealth((damage * -1));
    }
}