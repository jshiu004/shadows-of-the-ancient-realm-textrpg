#ifndef CHARACTER_HPP
#define CHARACTER_HPP
#include <string>
#include "character.hpp"
using namespace std;

class enemyCharacter: public Character {
    private:
        int currentXp, currentGold;
    public:
        enemyCharacter(const string& name, double health, double strength, double defense, double speed, double droppedGold, double droppedXp);
        int getDroppedXp();
        int getDroppedGold();
        void appendDroppedXp(const int& xp);
        void appendDroppedGold(const int& gold);
}










#endif