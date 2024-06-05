#ifndef VOIDLING_HPP
#define VOIDLING_HPP
#include "userCharacter.hpp"
#include "enemyCharacter.hpp"

class Voidling : public EnemyCharacter {
    public:
        Voidling();
        void voidBite(UserCharacter& userChar);
        
        

};



#endif