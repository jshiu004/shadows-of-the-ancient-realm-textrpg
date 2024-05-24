#ifndef DELLIO_HPP
#define DELLIO
#include "userCharacter.hpp"
#include "enemyCharacter.hpp"

class Dellio : public EnemyCharacter {
    private:
        string enemyRank;
    public:
        Dellio(const string& name);
        void netherBlade(UserCharacter& userChar);
        void inferno(UserCharacter& userChar);
        void rainOfFire(UserCharacter& userChar);
        void blazingDeath(UserCharacter& userChar);

};



#endif