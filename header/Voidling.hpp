#ifndef VOIDLING_HPP
#define VOIDLING
#include "userCharacter.hpp"
#include "enemyCharacter.hpp"

class Voidling : public EnemyCharacter {
    public:
        Voidling(const string& name, const string& enemyRank);
        void voidBite(UserCharacter& userChar);
        
        

};



#endif