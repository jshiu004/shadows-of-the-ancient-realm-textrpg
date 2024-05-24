#ifndef USERCHARACTER_HPP
#define USERCHARACTER_HPP
#include "character.hpp"

class UserCharacter : public Character {
    private:
        string userItems[8];
        int currentLevel, currentXp, currentGold;
        double maxHealth;
        

    public:
        UserCharacter(const string& name, double health, double strength, double widsom, double defense, double speed, int gold, int xp);
        void appendXP(const int& xp);
        void levelUp();
        void appendGold(const int& gold);
        int getGold();
        int getXp();
        int getLevel();
        void addItem(const string& itemName);
        void removeItem(const string& itemName);
        double getMaxHealth();
        void appendMaxHealth(const double& health);
};


#endif