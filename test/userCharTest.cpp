#include "gtest/gtest.h"
#include "../src/SpireDriver.cpp"

TEST(userCharacterTests,KnightCreationPass) {
    UserCharacter* knight = nullptr;
    knight = new UserCharacter("userName", "Knight", 100, 6, 1, 6, 1, 0, 0);
    EXPECT_TRUE(knight->getClassName() == "Knight");
}

TEST(userCharacterTests,AppendDefense) {
    UserCharacter* knight = nullptr;
    knight = new UserCharacter("userName", "Knight", 100, 6, 1, 6, 1, 0, 0);
    knight->appendDefense(5);
    EXPECT_TRUE(knight->getDefense() == 11 );
}

TEST(userCharacterTests,AppendXP) {
    UserCharacter* knight = nullptr;
    knight = new UserCharacter("userName", "Knight", 100, 6, 1, 6, 1, 0, 0);
    knight->appendXP(10);
    EXPECT_TRUE(knight->getXp() == 10);
}

TEST(userCharacterTests,AppendMaxHealth) {
    UserCharacter* knight = nullptr;
    knight = new UserCharacter("userName", "Knight", 100, 6, 1, 6, 1, 0, 0);
    knight->appendMaxHealth(10);
    EXPECT_TRUE(knight->getMaxHealth() == 110);
}

TEST(userCharacterTests,AppendGold) {
    UserCharacter* knight = nullptr;
    knight = new UserCharacter("userName", "Knight", 100, 6, 1, 6, 1, 0, 0);
    knight->appendGold(10);
    EXPECT_TRUE(knight->getGold() == 10);
}

TEST(userCharacterTests,GetLevel) {
    UserCharacter* knight = nullptr;
    knight = new UserCharacter("userName", "Knight", 100, 6, 1, 6, 1, 0, 0);
    int level = knight->getLevel();
    EXPECT_TRUE(level == 1);
}

TEST(userCharacterTests,LevelUp) {
    UserCharacter* knight = nullptr;
    knight = new UserCharacter("userName", "Knight", 100, 6, 1, 6, 1, 0, 0);
    knight->appendXP(100);
    knight->levelUp();
    EXPECT_TRUE(knight->getLevel() == 2);
}

TEST(userCharacterTests,Items) {
    UserCharacter* knight = nullptr;
    knight = new UserCharacter("userName", "Knight", 100, 6, 1, 6, 1, 0, 0);
    
    knight->addItem("Strength buff");
    knight->useItem();

    EXPECT_TRUE(knight->getStrength() > 6);
}