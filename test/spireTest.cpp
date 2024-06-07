#include "gtest/gtest.h"
#include "../src/SpireDriver.cpp"

TEST(spireTests, shopTest) {
    UserCharacter* hero = new UserCharacter("player", "Knight", 100, 6, 1, 6, 1, 100, 0);
    SpireDriver<UserCharacter>* start = new SpireDriver<UserCharacter>(hero);
    start->printUserInventory();
    start->vendorRoom();
    start->printUserInventory();
    EXPECT_TRUE(hero->getGold() < 100);
}

TEST(spireTests, loreRoomTest) {
    UserCharacter* hero = new UserCharacter("player", "Knight", 100, 6, 1, 6, 1, 100, 0);
    SpireDriver<UserCharacter>* start = new SpireDriver<UserCharacter>(hero);
    start->loreRoom();
    EXPECT_TRUE(visits > 1);
}

TEST(spireTests, basicCombatTest) {
    UserCharacter* hero = new UserCharacter("player", "Knight", 100, 6, 1, 6, 1, 100, 0);
    SpireDriver<UserCharacter>* start = new SpireDriver<UserCharacter>(hero);
    start->printUserStats();
    start->basicCombatEncounter();
    start->printUserStats();
    EXPECT_TRUE(hero->getHealth() < 100);
}

TEST(spireTests, miniBossCombatTest) {
    UserCharacter* hero = new UserCharacter("player", "Knight", 100, 6, 1, 6, 1, 100, 0);
    SpireDriver<UserCharacter>* start = new SpireDriver<UserCharacter>(hero);
    start->printUserStats();
    start->miniBossRoom();
    start->printUserStats();
    EXPECT_TRUE(hero->getHealth() < 100);
}

TEST(spireTests, BossCombatTest) {
    UserCharacter* hero = new UserCharacter("player", "Knight", 100, 6, 1, 6, 1, 100, 0);
    SpireDriver<UserCharacter>* start = new SpireDriver<UserCharacter>(hero);
    start->printUserStats();
    start->finalBossRoom();
    start->printUserStats();
    EXPECT_TRUE(hero->getHealth() < 100);
}

TEST(spireTests, restingRoomTest) {
    UserCharacter* hero = new UserCharacter("player", "Knight", 80, 6, 1, 6, 1, 100, 0);
    SpireDriver<UserCharacter>* start = new SpireDriver<UserCharacter>(hero);
    start->printUserStats();
    start->restingRoom();
    start->printUserStats();
    EXPECT_TRUE(hero->getHealth() > 80);
}

TEST(spireTests, lootRoomTest) {
    UserCharacter* hero = new UserCharacter("player", "Knight", 100, 0, 0, 0, 0, 0, 0);
    SpireDriver<UserCharacter>* start = new SpireDriver<UserCharacter>(hero);
    start->lootRoom();
    EXPECT_TRUE(hero->getHealth() > 100 || hero->getStrength() > 0 || hero->getDefense() > 0 || hero->getWisdom() > 0 || hero->getSpeed() > 0);
}

TEST(spireTests, spireLevelsTest) {
    UserCharacter* hero = new UserCharacter("player", "Knight", 100, 0, 0, 0, 0, 0, 0);
    SpireDriver<UserCharacter>* start = new SpireDriver<UserCharacter>(hero);
    vector<int> rooms = start->printNextSpireLevelOption();
    EXPECT_TRUE(rooms.size() > 0);
}


