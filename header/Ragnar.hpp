#ifndef RAGNAR_HPP
#define RAGNAR
#include "userCharacter.hpp"
#include "enemyCharacter.hpp"

class Ragnar : public EnemyCharacter {
    private:
        string enemyRank;
    public:
        Ragnar(const string& name);
        void overheat(UserCharacter& userChar);
        void pyroclasm(UserCharacter& userChar);
        void flamethrower(UserCharacter& userChar);
        void fireSlam(UserCharacter& userChar);

};



#endif