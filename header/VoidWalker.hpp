#ifndef VOIDWALKER_HPP
#define VOIDWALKER
#include "userCharacter.hpp"
#include "enemyCharacter.hpp"

class VoidWalker : public EnemyCharacter {
    private:
        string enemyRank;
    public:
        VoidWalker(const string& name);
        void corruption(UserCharacter& userChar);
        void energyDrain(UserCharacter& userChar);
        
        

};



#endif