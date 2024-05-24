#include "../header/Voidling.hpp"

Voidling::Voidling(const string& name)
    : EnemyCharacter(name, 20, 2, 1, 1, 1, 5 , 5 ), enemyRank("Weakling"){}

void Voidling::voidBite(UserCharacter& userChar) { 
    double damage = 0;
    damage = 1 + (this->getStrength()*1.5);
     if(damage > 0){
        userChar.appendCurrentHealth((damage * -1));
    }
}