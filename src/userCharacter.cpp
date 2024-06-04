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
    static int levelUpSelection;
    cout<<"-------------------------------------------------"<<endl;
    cout<<"You leveled up to LV:"<<getLevel()<<endl;
    cout<<"Select a stat to improve!"<<endl;
    cout<<"1.Health/MaxHealth"<<endl;
    cout<<"2.Strength"<<endl;
    cout<<"3.Wisdom"<<endl;
    cout<<"4.Defnese"<<endl;
    cout<<"5.Speed"<<endl;
    cout<<"-------------------------------------------------"<<endl;

    cin>>levelUpSelection;
    while (cin.fail() || levelUpSelection < 1 || levelUpSelection > 5) {
        cout << "Invalid input. Please enter 1, 2, 3, 4, or 5." << endl;
        cin.clear();
        cin.ignore();
        cin>>levelUpSelection;
    }

    if(levelUpSelection==1){
        appendMaxHealth(2);
        appendCurrentHealth(2);
    }else if(levelUpSelection==2){
        appendSpeed(2);
    }else if(levelUpSelection==3){
        appendWisdom(2);
    }else if(levelUpSelection==4){
        appendDefense(2);
    }else{
        appendSpeed(2);
    }

    currentXp+=-100;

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