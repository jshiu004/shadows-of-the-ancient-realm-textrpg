#ifndef SPIREDRIVER_HPP
#define SPIREDRIVER_HPP

#include <string>
#include <vector>
#include "../header/userCharacter.hpp"
using namespace std;

class SpireDriver {
    private:
        int currentSpireLevel;
        UserCharacter* hero;
    public:
        SpireDriver(UserCharacter* character);
        void Spire_Runner();
        void startSpireStages();
        vector<int> printNextSpireLevelOption();
        void startBattle();
        void printUserStats();
        void printUserInventory();
        void printCurrentRoom();
        void restingRoom();
        void lootRoom();
        void loreRoom();
        void vendorRoom();
        void basicCombatEncounter();
        void miniBossRoom();
        void finalBossRoom();
};

#endif