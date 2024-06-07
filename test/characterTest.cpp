#include "gtest/gtest.h"
#include "../src/SpireDriver.cpp"

TEST(CharacterTests, appendHealthTest) {
    Character* hero = new Character("bro", 100, 15, 15, 15, 15);
    hero->appendCurrentHealth(5);
    EXPECT_DOUBLE_EQ(hero->getHealth(), 105);
}
TEST(CharacterTests, appendStrengthTest) {
    Character* hero = new Character("bro", 100, 15, 15, 15, 15);
    hero->appendStrength(5);
    EXPECT_DOUBLE_EQ(hero->getStrength(), 20);
}
TEST(CharacterTests, appendSpeedTest) {
    Character* hero = new Character("bro", 100, 15, 15, 15, 15);
    hero->appendSpeed(5);
    EXPECT_DOUBLE_EQ(hero->getSpeed(), 20);
}
TEST(CharacterTests, appendWisdomTest) {
    Character* hero = new Character("bro", 100, 15, 15, 15, 15);
    hero->appendWisdom(5);
    EXPECT_DOUBLE_EQ(hero->getWisdom(), 20);
}
TEST(CharacterTests, appendDefenseTest) {
    Character* hero = new Character("bro", 100, 15, 15, 15, 15);
    hero->appendDefense(5);
    EXPECT_DOUBLE_EQ(hero->getDefense(), 20);
}

