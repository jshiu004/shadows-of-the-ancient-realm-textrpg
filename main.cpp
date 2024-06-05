#include <iostream>
using namespace std;

#include "header/userCharacter.hpp"
#include "header/enemyCharacter.hpp"
#include "header/Archer.hpp"
#include "header/Dellio.hpp"
#include "header/Diallos.hpp"
#include "header/etharSoul.hpp"
#include "header/fallenEthar.hpp"
#include "header/KaiSon.hpp"
#include "header/Knight.hpp"
#include "header/Mage.hpp"
#include "header/Ragnar.hpp"
#include "header/Rogue.hpp"
#include "header/Voidling.hpp"
#include "header/VoidWalker.hpp"
#include "header/SpireDriver.hpp"
#include "header/battleDriver.hpp"
#include "src/battleDriver.cpp"
int main() {
    Archer* hero = new Archer("Bob");
    SpireDriver* game = new SpireDriver(hero);
    game->Spire_Runner();

    return 0;
}