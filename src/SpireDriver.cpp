#include "../header/SpireDriver.hpp"
#include "../header/battleDriver.hpp"
#include "../header/Dellio.hpp"
#include "../header/Diallos.hpp"
#include "../header/etharSoul.hpp"
#include "../header/fallenEthar.hpp"
#include "../header/KaiSon.hpp"
#include "../header/Ragnar.hpp"
#include "../header/Voidling.hpp"
#include "../header/VoidWalker.hpp"
#include <string>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <iostream>

SpireDriver::SpireDriver(UserCharacter* character): currentSpireLevel(1), hero(character) {}

void SpireDriver::Spire_Runner() {
    while(currentSpireLevel < 26) {
        if(currentSpireLevel == 25) {
            finalBossRoom();
        }
        else if(currentSpireLevel == 10 || currentSpireLevel == 20) {
            miniBossRoom();
        }
        else {
            printUserStats();
            //printUserInventory();
            cout << "Would you like to check your inventory? y or n ";
            char choice;
            cin >> choice;
            while((choice != 'y' && choice != 'n') || cin.fail()) {
                cout << "Invalid selection, please enter y or n" << endl;
                cin.clear();
                cin >> choice;
            }
            if(choice == 'y') {
                hero->useItem();
            }
            vector<int> roomOptionsList = printNextSpireLevelOption();
            int userSelection;
            cin >> userSelection;
            while((userSelection != 1 && userSelection != 2 && userSelection != 3) || cin.fail()) {
                cout << "Invalid selection, please choose 1, 2, or 3" << endl;
                cin.clear();
                cin >> userSelection;
            }
            if(roomOptionsList[userSelection - 1] == 1) {

                vendorRoom();
            }
            else if(roomOptionsList[userSelection - 1] == 2) {
                lootRoom();
            }
            else if(roomOptionsList[userSelection - 1] == 3) {
                loreRoom();
            }
            else if(roomOptionsList[userSelection - 1] == 4) {
                basicCombatEncounter();
            }
            else if(roomOptionsList[userSelection - 1] == 5) {
                restingRoom();
            }
            
        }
    }
    currentSpireLevel++;


}

void SpireDriver::startSpireStages() {
    cout << "will code stages" << endl;
}

vector<int> SpireDriver::printNextSpireLevelOption() {
    srand(time(0));
    vector<int>listOfRoomOptions;
    string allRoomOptions;
    string roomOption;
    for(int i = 0; i < 3; i++) {
        if(i == 0) {
            allRoomOptions += "Go Left: ";
        }
        else if(i == 1) {
            allRoomOptions += "Go Middle:  ";
        }
        else if(i == 2) {
            allRoomOptions += "Go Right: ";
        }

        int randomEventChooser = (rand()*5) + 1;
        if(randomEventChooser == 1) {
            roomOption = "Meet a shop vendor ";
            listOfRoomOptions.push_back(1);
        }
        else if(randomEventChooser == 2) {
            roomOption = "Enter a loot room ";
            listOfRoomOptions.push_back(2);
        }
        else if(randomEventChooser == 3) {
            roomOption = "Meet an ally and learn more about the lore of the world ";
            listOfRoomOptions.push_back(3);
        }
        else if(randomEventChooser == 4) {
            roomOption = "Encounter an enemy ";
            listOfRoomOptions.push_back(4);
        }
        else if(randomEventChooser == 5) {
            roomOption = "Go to a resting room ";
            listOfRoomOptions.push_back(5);
        }
        allRoomOptions += roomOption;
    }
    cout << "Please choose an option: " << allRoomOptions << endl;
    cout << "Click 1 for left option, 2 for middle option, 3 for right option";
    return listOfRoomOptions;
}

void SpireDriver::startBattle() {
    cout << "will code start battle" << endl;
}

void SpireDriver::printUserStats() {
    cout << "---------PLAYER STATS----------" << endl;
    cout << "Health: " << hero->getHealth() << endl;
    cout << "Strength: " << hero->getStrength() << endl;
    cout << "Widom: " << hero->getWisdom() << endl;
    cout << "Defense: " << hero->getDefense() << endl;
    cout << "Speed: " << hero->getSpeed() << endl;
    cout << "Current Level: " << hero->getLevel() << endl;
    cout << "Current XP: " << hero->getXp() << endl;
    cout << "Current Gold: " << hero->getGold() << endl;
}

void SpireDriver::printUserInventory() {
    cout << "---------USER INVENTORY----------" << endl;
    cout << "items: ";
    hero->printInventory();
}

void SpireDriver::printCurrentRoom() {
    cout << "will code current room" << endl;
}

void SpireDriver::restingRoom() {
    srand(time(0));
    int randomMessageChooser = (rand()*5) + 1;
    if(randomMessageChooser == 1) {
        cout << "Welcome to the resting room. Feel free to take a little break and recover from all your battles." << endl;  
    }
    else if(randomMessageChooser == 2) {
        cout << "Greetings! Please take some time to heal and prepare for the fights to come." << endl;
    }
    else if(randomMessageChooser == 3) {
        cout << "Woah there! You look like you need a break. Have a seat." << endl;
    }
    else if(randomMessageChooser == 4) {
        cout << "Take a moment and recover friend, you look like you need it." << endl;
    }
    else if(randomMessageChooser == 5) {   
        cout << "Time to heal! Take a little break and recuperate." << endl;
    }

    if(hero->getHealth() == hero->getMaxHealth()) {
        cout <<"Looks like your health is already full. Time to move on!" << endl;
    }
    else if (hero->getHealth() < hero->getMaxHealth()) {
        int healAmount = hero->getMaxHealth()/4;
        if(hero->getHealth() + healAmount >= hero->getMaxHealth()) {
            healAmount = hero->getMaxHealth() - hero->getHealth();
            hero->appendCurrentHealth(healAmount);
            cout << "You healed to full health!" << endl;
        }
        else{
            hero->appendCurrentHealth(healAmount);
            cout << "You healed " << healAmount << " health!" << endl;

        }
    }
}

void SpireDriver::lootRoom() {
    cout << "You have entered the Loot Room and there is a loot chest in front of you" << endl;
    cout << "Would you like to open the chest? Yes or No" << endl;
    string userChoice;
    cin >> userChoice;
    while((userChoice != "Yes" && userChoice != "No") || cin.fail()) {
        cout << "Invalid choice, please choose Yes or No";
        cin.clear();
        cin >> userChoice;
    }
    if(userChoice == "No") {
        cout << "You have chosen not to open the chest you can now continue" << endl;
    } 
    else if(userChoice == "Yes") {
        srand(time(0));
        int chestOutcome = (rand() * 4) + 1;
        if(chestOutcome == 1) {
            if(hero->getHealth() < 90.0) {
                hero->appendCurrentHealth(10.0);
                cout << "you have received a healing potion that has increased your current health by 10 points" << endl;
            }
            else {
                hero->appendStrength(5.0);
                hero->appendWisdom(5.0);
                hero->appendSpeed(5.0);
                hero->appendDefense(5.0);
                cout << "you have received a magic potion that has increased all your stats by 5 points" << endl;
            }
        }
        else if(chestOutcome == 2) {
            hero->appendStrength(5.0);
            hero->appendWisdom(5.0);
            hero->appendSpeed(5.0);
            hero->appendDefense(5.0);
            cout << "you have received a magic potion that has increased all your stats by 5 points" << endl;
        }
        else if(chestOutcome == 3 || chestOutcome == 4) {
            cout << "OH NO, the chest was a trap. An enemy mimic is hiding in there and you will now have to fight it" << endl;
            basicCombatEncounter();
        }
    }
}

void SpireDriver::loreRoom() {
    cout << "will code lore room" << endl;
}

void SpireDriver::vendorRoom() {
    cout << "will code vendor stages" << endl;
}

void SpireDriver::basicCombatEncounter() {
    srand(time(0));
    int enemySelection = (rand()*5) + 1;
    if(enemySelection == 1) {
        etharSoul* opponent = new etharSoul();
        BattleDriver<etharSoul>* battle = new BattleDriver<etharSoul>(hero, opponent);
        battle->startBattle();
    }
    else if(enemySelection == 2) {
        fallenEthar* opponent = new fallenEthar();
        BattleDriver<fallenEthar>* battle = new BattleDriver<fallenEthar>(hero, opponent);
        battle->startBattle();
    }
    else if(enemySelection == 3) {
        KaiSon* opponent = new KaiSon();
        BattleDriver<KaiSon>* battle = new BattleDriver<KaiSon>(hero, opponent);
        battle->startBattle();
    }
    else if(enemySelection == 4) {
        Voidling* opponent = new Voidling();
        BattleDriver<Voidling>* battle = new BattleDriver<Voidling>(hero, opponent);
        battle->startBattle();
    }
    else if(enemySelection == 5) {
        VoidWalker* opponent = new VoidWalker();
        BattleDriver<VoidWalker>* battle = new BattleDriver<VoidWalker>(hero, opponent);
        battle->startBattle();
    }
}

void SpireDriver::miniBossRoom() {
    if(currentSpireLevel == 20) {
        Ragnar* opponent = new Ragnar();
        BattleDriver<Ragnar>* battle = new BattleDriver<Ragnar>(hero, opponent);
        battle->startBattle();
    }
}

void SpireDriver::finalBossRoom() {
    cout << "will code final boss" << endl;
}