#include "../header/userCharacter.hpp"

UserCharacter::UserCharacter(const string& name, double health, double strength, double defense, double speed, int gold, int xp){
    Character(name, health, strength, defense, speed);
    for(int i = 0; i < 8; i++) {
        userItems[i] = "";
    }
    currentGold = gold;
    currentXp = xp;
    currentLevel = 1;
    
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