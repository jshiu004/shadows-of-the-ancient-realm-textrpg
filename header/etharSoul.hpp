#ifndef ETHAR_SOUL_HPP
#define ETHAR_SOUL_HPP
#include "userCharacter.hpp"
#include "enemyCharacter.hpp"

class etharSoul: public EnemyCharacter{
    private:
        string enemyRank;
    public:
        etharSoul(const string& name);
        void Agony(UserCharacter& userChar);
        
};





#endif