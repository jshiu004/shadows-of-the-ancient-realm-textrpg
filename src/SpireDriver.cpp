#include "../header/SpireDriver.hpp"
#include <string>
#include <vector>

SpireDriver::SpireDriver(UserCharacter* character): currentSpireLevel(1), hero(character);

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
    cout << "Going to Code this";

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
            roomOption = "Shop Vendor ";
            listOfRoomOptions.push_back(1);
        }
        else if(randomEventChooser == 2) {
            roomOption = "Loot Room ";
            listOfRoomOptions.push_back(2);
        }
        else if(randomEventChooser == 3) {
            roomOption = "Lore Encounters ";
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
    cout << "Going to Code this";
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
    cout << "Going to Code this";
}

void SpireDriver::restingRoom() {
    cout << "Going to Code this";
}

void SpireDriver::lootRoom() {
    cout << "Going to Code this";
}

void SpireDriver::loreRoom() {
    cout << "Going to Code this";
}

void SpireDriver::vendorRoom() {
    cout << "Going to Code this";
}

void SpireDriver::basicCombatEncounter() {
    cout << "Going to Code this";
}

void SpireDriver::miniBossRoom() {
    cout << "Going to Code this";
}

void SpireDriver::finalBossRoom() {
    cout << "Going to Code this";
}