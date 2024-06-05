#ifndef VOIDWALKER_HPP
#define VOIDWALKER_HPP
#include "userCharacter.hpp"
#include "enemyCharacter.hpp"

class VoidWalker : public EnemyCharacter {
    public:
        VoidWalker();
        void corruption(UserCharacter& userChar);
        void energyDrain(UserCharacter& userChar);
        
        

};



#endif