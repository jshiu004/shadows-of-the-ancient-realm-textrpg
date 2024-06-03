// #include "../src/character.cpp"
// #include "../src/userCharacter.cpp"
// #include "../src/enemyCharacter.cpp"
// #include "../src/Archer.cpp"
// #include "../src/Dellio.cpp"
// #include "../src/Diallos.cpp"
// #include "../src/etharSoul.cpp"
// #include "../src/fallenEthar.cpp"
// #include "../src/KaiSon.cpp"
// #include "../src/Knight.cpp"
// #include "../src/Mage.cpp"
// #include "../src/Ragnar.cpp"
// #include "../src/Rogue.cpp"
// #include "../src/Voidling.cpp"
// #include "../src/VoidWalker.cpp"
#include "../header/battleDriver.hpp"



template <typename T1>
void BattleDriver<T1>::startBattle() {

    static int turnCounter=0; 
    static int userMoveSelection=0; 
    static int enemyMoveSelection=0;
    static int damage=0;

    if(userCharPointer->getSpeed() < enemyCharPointer->getSpeed()){
        turnCounter = 1;
    }

    //will go until someone dies
    while(userCharPointer->getHealth()>0 && enemyCharPointer->getHealth() >0){

        cout<<"-------------------------------------------------"<<endl;
        cout<<"LV:"<<userCharPointer->getLevel()<<" "<<userCharPointer->getName()<<"'s Health:"<<userCharPointer->getHealth()<<endl;
        cout<<enemyCharPointer->getEnemyRank()<<" "<<enemyCharPointer->getName()<<"'s Health:"<<enemyCharPointer->getHealth()<<endl;
        cout<<"-------------------------------------------------"<<endl;

        //user turn
        if(turnCounter%2 == 0){

            //section outputs userturns(for now only knight)
            cout<<"-------------------------------------------------"<<endl;
            cout<<"Its your turn, select a move!"<<endl;
            if(userCharPointer->getClassName() == "Knight"){
                cout<<"1.Slash"<<endl;
                cout<<"2.Sheid Slam"<<endl;
                cout<<"3.Whirlwind"<<endl;
                cout<<"4.Thunder Clap"<<endl;
            }else if(userCharPointer->getClassName() == "Rogue"){
                cout<<"1.Sneaky Dagger"<<endl;
                cout<<"2.Shadow Step"<<endl;
                cout<<"3.Sinister Slash"<<endl;
                cout<<"4.Eviserate"<<endl;
            }else if(userCharPointer->getClassName() == "Mage"){
                cout<<"1.Fireball"<<endl;
                cout<<"2.Frostbolt"<<endl;
                cout<<"3.Arcane Blast"<<endl;
                cout<<"4.Elemental Strike"<<endl;
            }else if(userCharPointer->getClassName() == "Archer"){
                cout<<"1.Explosive Bolt"<<endl;
                cout<<"2.Piercing Arrow"<<endl;
                cout<<"3.Volley"<<endl;
                cout<<"4.Arcane Shot"<<endl;
            }
            cout<<"-------------------------------------------------"<<endl;

            //ask for user input until 1-4
            cin>>userMoveSelection;
            while (cin.fail() || userMoveSelection < 1 || userMoveSelection > 4) {
                    cout << "Invalid input. Please enter 1, 2, 3, or 4." << endl;
                    cin.clear(); 
                    cin>>userMoveSelection;
            }

            //excutes moves
            if(userCharPointer->getClassName() == "Knight"){
                if(userMoveSelection==1){
                    damage = 3 * userCharPointer->getLevel() + (userCharPointer->getStrength() - enemyCharPointer->getDefense());
                    if(damage > 0){
                        enemyCharPointer->appendCurrentHealth((damage * -1));
                    }
                }else if(userMoveSelection==2){
                    damage = 3 * userCharPointer->getLevel() + (userCharPointer->getDefense() - enemyCharPointer->getDefense());
                    if(damage > 0){
                        enemyCharPointer->appendCurrentHealth((damage * -1));
                    }
                }else if(userMoveSelection==3){
                    damage = 6 * userCharPointer->getLevel() + (userCharPointer->getStrength() - enemyCharPointer->getDefense());
                    if(damage > 0){
                        enemyCharPointer->appendCurrentHealth((damage * -1));
                    }
                }else{
                    damage = 4 * userCharPointer->getLevel() + (userCharPointer->getStrength());
                    if(damage > 0){
                        enemyCharPointer->appendCurrentHealth((damage * -1));
                    }
                }
            }else if(userCharPointer->getClassName() == "Rogue"){
                if(userMoveSelection==1){
                    damage = 4.5 * userCharPointer->getLevel() + (userCharPointer->getSpeed() - enemyCharPointer->getDefense());
                    if(damage > 0){
                        enemyCharPointer->appendCurrentHealth((damage * -1));
                    }
                }else if(userMoveSelection==2){
                    damage = 2.5 * userCharPointer->getSpeed();
                    if(damage > 0){
                        enemyCharPointer->appendCurrentHealth((damage * -1));
                    }
                }else if(userMoveSelection==3){
                    damage = 3 * userCharPointer->getLevel() + (userCharPointer->getStrength() + userCharPointer->getSpeed() - enemyCharPointer->getDefense());
                    if(damage > 0){
                        enemyCharPointer->appendCurrentHealth((damage * -1));
                    }
                }else{
                    damage =  userCharPointer->getLevel() * (userCharPointer->getStrength()/2) + userCharPointer->getSpeed();
                    if(damage > 0){
                        enemyCharPointer->appendCurrentHealth((damage * -1));
                    }
                }
            }else if(userCharPointer->getClassName() == "Mage"){
                if(userMoveSelection==1){
                    damage = 3 * userCharPointer->getLevel() + (userCharPointer->getWisdom() - enemyCharPointer->getDefense());
                    if(damage > 0){
                        enemyCharPointer->appendCurrentHealth((damage * -1));
                    }
                }else if(userMoveSelection==2){
                    damage = 2 * userCharPointer->getLevel() + (enemyCharPointer->getHealth()/8);
                    if(damage > 0){
                        enemyCharPointer->appendCurrentHealth((damage * -1));
                    }
                }else if(userMoveSelection==3){
                    damage = 1.5 * userCharPointer->getLevel() + (userCharPointer->getWisdom() + (enemyCharPointer->getHealth()/4));
                    if(damage > 0){
                        enemyCharPointer->appendCurrentHealth((damage * -1));
                    }
                }else{
                    damage = userCharPointer->getLevel() * userCharPointer->getWisdom();
                    if(damage > 0){
                        enemyCharPointer->appendCurrentHealth((damage * -1));
                    }
                }
            }else{
                if(userMoveSelection==1){
                    damage = 2.5 * userCharPointer->getLevel() + (userCharPointer->getStrength() - enemyCharPointer->getDefense());
                    if(damage > 0){
                        enemyCharPointer->appendCurrentHealth((damage * -1));
                    }
                }else if(userMoveSelection==2){
                    damage = userCharPointer->getLevel() * 2;
                    if(damage > 0){
                        enemyCharPointer->appendCurrentHealth((damage * -1));
                    }
                }else if(userMoveSelection==3){
                    damage = 1.5 * userCharPointer->getLevel() + (userCharPointer->getStrength() + userCharPointer->getSpeed() - enemyCharPointer->getDefense());
                    if(damage > 0){
                        enemyCharPointer->appendCurrentHealth((damage * -1));
                    }
                }else{
                    damage = 2.5 * userCharPointer->getWisdom() + (enemyCharPointer->getHealth()/6 - enemyCharPointer->getDefense()/6);
                    if(damage > 0){
                        enemyCharPointer->appendCurrentHealth((damage * -1));
                    }
                }
            }

            //sets to next players turn
            turnCounter++;
        }//enemies turn right now only voidling
        else{
            
            //random between 1 and 4
            enemyMoveSelection= rand()%(4-1) + 1;    

            if(enemyCharPointer->getName() == "Voidling"){
                damage = 1 + (enemyCharPointer->getStrength()*1.5);
                if(damage > 0){
                    userCharPointer->appendCurrentHealth((damage * -1));
                }
            }else if(enemyCharPointer->getName() == "Ethar Soul"){
                damage = 3;
                if(damage > 0){
                    userCharPointer->appendCurrentHealth((damage * -1));
                }
            }else if(enemyCharPointer->getName() == "Void Walker"){
                if(enemyMoveSelection%2==0){
                    damage = 1 + (enemyCharPointer->getStrength() * 1.5) - (userCharPointer->getDefense() * 0.5) ;
                    if(damage > 0){
                        userCharPointer->appendCurrentHealth(damage * -1);
                    }
                }else{
                    damage = 1 + (enemyCharPointer->getWisdom() * 1.5) - (userCharPointer->getDefense()*0.5);
                    if(damage > 0){
                        userCharPointer->appendCurrentHealth(damage * -1);
                    }
                }
            }else if(enemyCharPointer->getName() == "Fallen Ethar"){
                if(enemyMoveSelection%2==0){
                    damage = userCharPointer->getStrength()-5;
                    if(damage > 0){
                        userCharPointer->appendCurrentHealth((damage * -1));
                    }
                }else{
                    damage =  userCharPointer->getWisdom()-5;
                    if(damage > 0){
                        userCharPointer->appendCurrentHealth((damage * -1));
                    }
                }
            }else if(enemyCharPointer->getName() == "Kaison"){
                if(enemyMoveSelection==1){
                    damage = 5 + (enemyCharPointer->getWisdom()*1.5 - userCharPointer->getDefense()*userCharPointer->getLevel());
                    if(damage > 0){
                        userCharPointer->appendCurrentHealth((damage * -1));
                    }
                }else if(enemyMoveSelection==2){
                    damage =  5 + (enemyCharPointer->getWisdom()*1.5 - userCharPointer->getWisdom()*userCharPointer->getLevel());
                    if(damage > 0){
                        userCharPointer->appendCurrentHealth((damage * -1));
                    }
                }else if(enemyMoveSelection==3){
                    damage = enemyCharPointer->getSpeed() - userCharPointer->getSpeed();
                    if(damage > 0){
                        userCharPointer->appendCurrentHealth((damage * -1));
                    }
                }else{
                    damage = 3 + userCharPointer->getHealth()/8;
                    if(damage > 0){
                        userCharPointer->appendCurrentHealth((damage * -1));
                    }
                }
            }else if(enemyCharPointer->getName() == "Ragnar"){
                if(enemyMoveSelection==1){
                    damage = 2.5 + (enemyCharPointer->getStrength() * 1.5) - userCharPointer->getDefense() * userCharPointer->getLevel();
                    if(damage > 0){
                        userCharPointer->appendCurrentHealth(damage * -1);
                    }
                }else if(enemyMoveSelection==2){
                    damage = 3.0 + (enemyCharPointer->getStrength() * 1.5) - userCharPointer->getDefense() * userCharPointer->getLevel();
                    if(damage > 0){
                        userCharPointer->appendCurrentHealth(damage * -1);
                    }
                }else if(enemyMoveSelection==3){
                    damage = (1.0 + (enemyCharPointer->getStrength() * 0.5) - userCharPointer->getDefense())*3;
                    if(damage > 0){
                        userCharPointer->appendCurrentHealth(damage * -1);
                    }
                }else{
                    damage = 5.0 + (enemyCharPointer->getStrength() * 3.0) - userCharPointer->getDefense()-userCharPointer->getLevel();
                    if(damage > 0){
                        userCharPointer->appendCurrentHealth(damage * -1);
                        enemyCharPointer->appendCurrentHealth(damage * -1/4);
                    }
                }
            }else if(enemyCharPointer->getName() == "Dellio"){
                if(enemyMoveSelection==1){
                    damage = 2.5 + (userCharPointer->getStrength()*1.5);
                    if(damage > 0){
                        userCharPointer->appendCurrentHealth((damage * -1));
                    }
                }else if(enemyMoveSelection==2){
                    damage = 3+ (enemyCharPointer->getStrength()*1.5 - userCharPointer->getDefense() - userCharPointer->getLevel());
                    if(damage > 0){
                        userCharPointer->appendCurrentHealth((damage * -1));
                    }
                }else if(enemyMoveSelection==3){
                    damage = (1.0 + (userCharPointer->getStrength() * 0.5)) * 3 ; 
                    if(damage > 0){
                        userCharPointer->appendCurrentHealth(damage * -1);
                    }
                }else{
                    damage = 5.0 + ((enemyCharPointer->getStrength()-userCharPointer->getStrength()) * 3.0);
                    if(damage > 0){
                        userCharPointer->appendCurrentHealth((damage * -1));
                        enemyCharPointer->appendCurrentHealth((damage * -1/4));
                    }
                }
            }else //(enemyCharPointer->getName() == "Diallos")
            {
                if(enemyMoveSelection==1){
                    damage = 5 + (enemyCharPointer->getStrength()*1.5 - userCharPointer->getDefense()*userCharPointer->getLevel());
                    if(damage > 0){
                        userCharPointer->appendCurrentHealth((damage * -1));
                    }
                }else if(enemyMoveSelection==2){
                    damage =  10 + (enemyCharPointer->getWisdom()*1.5 - userCharPointer->getWisdom()*userCharPointer->getLevel());
                    if(damage > 0){
                        userCharPointer->appendCurrentHealth((damage * -1));
                    }
                }else if(enemyMoveSelection==3){
                    damage = 15;
                    if(damage > 0){
                        userCharPointer->appendCurrentHealth((damage * -1));
                    }
                }else{
                    damage = 30 - userCharPointer->getSpeed()*userCharPointer->getLevel();
                    if(damage > 0){
                        userCharPointer->appendCurrentHealth((damage * -1));
                    }
                }
            }



            turnCounter++;

        }
    }
    
}

// template<typename T1>
// void knightAttack(T1* enemyChar, int choice){

//     if(choice==1){
//         userKnight->slash(*enemyChar);
//     }else if(choice==2){
//         userKnight->shieldSlam(*enemyChar);
//     }else if(choice==3){
//         userKnight->whirlwind(*enemyChar);
//     }else{
//         userKnight->thunderClap(*enemyChar);
//     }
// };

// template <typename T1>
// void rogueAttack(Rogue* userRogue,T1* enemyChar, int choice) {

//     if(choice==1){
//         userRogue->sneakyDagger(*enemyChar);
//     }else if(choice==2){
//         userRogue->sinisterSlash(*enemyChar);
//     }else if(choice==3){
//         userRogue->shadowStep(*enemyChar);
//     }else{
//         userRogue->eviserate(*enemyChar);
//     }
// };
