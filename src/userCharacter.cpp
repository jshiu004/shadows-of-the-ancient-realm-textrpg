#include "../header/userCharacter.hpp"
#include <iostream>
using namespace std;

UserCharacter::UserCharacter(const string& name, const string& className, double health, double strength, double wisdom, double defense, double speed, int gold, int xp)
    : Character(name, health, strength, wisdom, defense, speed), className(className), currentGold(gold), currentXp(xp), currentLevel(1), maxHealth(100) {
    for(int i = 0; i < 8; i++) {
        userItems[i] = "";
    }
}

void UserCharacter::appendXP(const int& xp){
    currentXp += xp;
}

void UserCharacter::levelUp(){
    currentLevel++;
}

void UserCharacter::appendGold(const int& gold){
    currentGold += gold;
}

int UserCharacter::getGold(){
    return currentGold;
}

int UserCharacter::getXp(){
    return currentXp;
}

int UserCharacter::getLevel(){
    return currentLevel;
}

void UserCharacter::addItem(const string& itemName){
    for(int i = 0; i < 8; i++) {
        if (userItems[i] == "") {
            userItems[i] = itemName;
        }
    }
}

void UserCharacter::removeItem(const string& itemName){
    for(int i = 0; i < 8; i++) {
        if(userItems[i] == itemName){
            userItems[i] = "";
        }
    }
}

void UserCharacter::appendMaxHealth(const double& health){
    maxHealth += health;
}

double UserCharacter::getMaxHealth() {
    return maxHealth;
}

string UserCharacter::getClassName() {
    return className;
}

void UserCharacter::printInventory(){
    cout << "---------USER INVENTORY----------" << endl;
    cout << "items: \n";
    for(int i = 0; i < 8; i++) {
        cout << i + 1  << ". " << userItems[i] << "\n";
    }
}

void UserCharacter::useItem() {
    printInventory();
    cout << "Choose an item to use or 9 to exit. " << endl;
    int choice;
    cin >> choice;
    if(userItems[choice - 1] == "Health pot") {
        if(getHealth() == maxHealth) {
        cout <<"Health is already full." << endl;
        }
        else if (getHealth() < maxHealth) {
            int healAmount = maxHealth/4;
            if(getHealth() + healAmount >= maxHealth) {
                healAmount = maxHealth - getHealth();
                appendCurrentHealth(healAmount);
                cout << "You healed to full health!" << endl;
            }
            else{
                appendCurrentHealth(healAmount);
                cout << "You healed " << healAmount << " health!" << endl;
            }
        }
        removeItem("Health pot");
    }
    else if (userItems[choice - 1] == "Health buff") {
        appendMaxHealth(10);
        removeItem("Health buff");
    }
    else if (userItems[choice - 1] == "Strength buff") {
        appendStrength(1);
        removeItem("Strength buff");
    }
    else if (userItems[choice - 1] == "Wisdom enhancement") {
        appendMaxHealth(1);
        removeItem("Wisdom enchancement");
    }
    else if (userItems[choice - 1] == "Speed boost") {
        appendStrength(1);
        removeItem("Speed boost");
    }
    else {
        cout << "Exiting..." << endl;
        cout << "----------------------------------------------------------------------------------------------------------------------------------------" << endl;
    }

}