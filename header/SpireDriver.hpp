#ifndef SPIREDRIVER_HPP
#define SPIREDRIVER_HPP

#include <string>
#include "../header/userCharacter.hpp"
using namespace std;

template <typename T1>
class SpireDriver {
    private:
        int currentSpireLevel;
        T1* hero;
    public:
        SpireDriver(T1* character);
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