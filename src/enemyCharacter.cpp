#include "../header/enemyCharacter.hpp";


enemyCharacter::enemyCharacter(const string& name, double health, double strength, double defense, double speed, double droppedGold, double droppedXp) {
    Character(name, health, strength, defense, speed);
    currentGold = droppedGold;
    currentXp = droppedXp;
}
int enemyCharacter::getDroppedXp() {
    return currentXp;
}
int enemyCharacter::getDroppedGold() {
    return currentGold;
}
void enemyCharacter::appendDroppedXp(const int& xp) {
    currentXp += xp;
}
void appendDroppedGold(const int& gold) {
    currentGold += gold;
}