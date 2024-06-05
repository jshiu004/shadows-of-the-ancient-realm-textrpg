#include "../header/userCharacter.hpp"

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

void UserCharacter::printInventory(){
    cout << "---------USER INVENTORY----------" << endl;
    cout << "items: \n";
    for(int i = 0; i < 8; i++) {
        cout << i + 1  << ". " << userItems[i] << "\n";
    }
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