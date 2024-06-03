#include "../header/SpireDriver.hpp"
#include <string>
#include <vector>

SpireDriver::SpireDriver(T1* character): currentSpireLevel(1), hero(character);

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
            printUserInventory();
            vector<int> roomOptionsList = printNextSpireLevelOption();
            int userSelection;
            cin >> userSelection;
            while((userSelection != 1 && userSelection != 2 && userSelection != 3)) {
                cout << "Invalid selection, please choose 1, 2, or 3" << endl;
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

}

vector<int> SpireDriver::printNextSpireLevelOption() {
    srand();
    vector<int>listOfRoomOptions;
    string allRoomOptions;
    for(int i = 0; i < 3; i++) {
        if(i == 0) {
            allRoomOptions += "Go Left: "
        }
        else if(i == 1) {
            allRoomOptions += "Go Middle:  "
        }
        else if(i == 2) {
            allRoomOptions += "Go Right: "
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
            roomOption = "Meet an allie and learn more about the lore of the world";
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
    for(int i = 0; i < 8; i++) {
        cout << hero->userItems[i] << ", ";
    }
}

void SpireDriver::printCurrentRoom() {
}

void SpireDriver::restingRoom() {
}

void SpireDriver::lootRoom() {
    cout << "You have entered the Loot Room and there is a loot chest in front of you" << endl;
    cout << "Would you like to open the chest? Yes or No" << endl;
    string userChoice;
    cin >> userChoice;
    while(userChoice != "Yes" && userChoice != "No") {
        cout << "Invalid choice, please choose Yes or No";
        cin >> userChoice;
    }
    if(userChoice == "No") {
        cout << "You have chosen not to open the chest you can now continue" << endl;
    } 
    else if(userChoice == "Yes") {
        srand();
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
}

void SpireDriver::vendorRoom() {
}

void SpireDriver::basicCombatEncounter() {
}

void SpireDriver::miniBossRoom() {
}

void SpireDriver::finalBossRoom() {
}