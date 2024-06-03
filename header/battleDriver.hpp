#ifndef BATTLEDRIVER_HPP
#define BATTLEDRIVER_HPP

// #include "character.hpp"
// #include "userCharacter.hpp"
// #include "enemyCharacter.hpp"
// #include "Archer.hpp"
// #include "Dellio.hpp"
// #include "Diallos.hpp"
// #include "etharSoul.hpp"
// #include "fallenEthar.hpp"
// #include "KaiSon.hpp"
// #include "Knight.hpp"
// #include "Mage.hpp"
// #include "Ragnar.hpp"
// #include "Rogue.hpp"
// #include "Voidling.hpp"
// #include "VoidWalker.hpp"

#include <string>
using namespace std;

template <typename T1>
class BattleDriver {
    private:
        UserCharacter* userCharPointer;
        T1* enemyCharPointer;
    public:
        BattleDriver(UserCharacter* UserChar , T1* EnemyChar) : userCharPointer(UserChar), enemyCharPointer(EnemyChar) {}
        void startBattle();
};

#endif