#ifndef ENEMYCHARACTER_HPP
#define ENEMYCHARACTER_HPP
#include "character.hpp"

class EnemyCharacter: public Character {
    private:
        int currentXp, currentGold;
    public:
        EnemyCharacter(const string& name, double health, double strength, double wisdom, double defense, double speed, double droppedGold, double droppedXp);
        int getDroppedXp();
        int getDroppedGold();
        void appendDroppedXp(const int& xp);
        void appendDroppedGold(const int& gold);
};

#endif