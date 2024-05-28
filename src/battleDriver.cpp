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

template <typename T1, typename T2>
void BattleDriver<T1, T2>::startBattle() {

    static int turnCounter=0; 
    static int userMoveSelection=0; 
    static int enemyMoveSelection=0;

    if(userCharPointer->getSpeed() < enemyCharPointer->getSpeed()){
        turnCounter = 1;
    }

    //will go until someone dies
    while(userCharPointer->getHealth()>0 && enemyCharPointer->getHealth() >0){

        cout<<"Knight health "<<userCharPointer->getHealth()<<endl;
        cout<<"Voidling health "<<enemyCharPointer->getHealth()<<endl;

        //user turn
        if(turnCounter%2 == 0){

            //section outputs userturns(for now only knight)
            cout<<"Its your turn, select a move!"<<endl;
            cout<<"1.Slash"<<endl;
            cout<<"2.Sheid Slam"<<endl;
            cout<<"3.Whirlwind"<<endl;
            cout<<"4.Thunder Clap"<<endl;

            //ask for user input until 1-4
            cin>>userMoveSelection;
            while (cin.fail() || userMoveSelection < 1 || userMoveSelection > 4) {
                    cout << "Invalid input. Please enter 1, 2, 3, or 4." << endl;
                    cin.clear(); 
                    cin>>userMoveSelection;
            }

            //excutes moves
            if(userMoveSelection==1){
                userCharPointer->slash(*enemyCharPointer);
            }else if(userMoveSelection==2){
                userCharPointer->shieldSlam(*enemyCharPointer);
            }else if(userMoveSelection==3){
                userCharPointer->whirlwind(*enemyCharPointer);
            }else{
                userCharPointer->thunderClap(*enemyCharPointer);
            }

            //sets to next players turn
            turnCounter++;
        }//enemies turn right now only voidling
        else{
            
            cout<<"Its the enemy's turn"<<endl;
            enemyCharPointer->voidBite(*userCharPointer);
            turnCounter++;

        }
    }
    
}