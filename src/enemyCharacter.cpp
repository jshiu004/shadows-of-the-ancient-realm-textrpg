
#include "../header/EnemyCharacter.hpp"



EnemyCharacter::EnemyCharacter(const string& name, double health, double strength, double wisdom, double defense, double speed, double droppedGold, double droppedXp)
    : Character(name, health, strength, wisdom, defense, speed), currentGold(droppedGold), currentXp(droppedXp) {
}
int EnemyCharacter::getDroppedXp() {
    return currentXp;
}
int EnemyCharacter::getDroppedGold() {
    return currentGold;
}
void EnemyCharacter::appendDroppedXp(const int& xp) {
    currentXp += xp;
}
void EnemyCharacter::appendDroppedGold(const int& gold) {
    currentGold += gold;
}