#include "gtest/gtest.h"
#include "../src/SpireDriver.cpp"

TEST(EnemyTests, appendDroppedXPTest) {
    EnemyCharacter* opp = new EnemyCharacter("roger", "123", 100, 20, 20, 20, 20, 20, 20);
    opp->appendDroppedXp(5);
    EXPECT_EQ(opp->getDroppedXp(), 25);
}

TEST(EnemyTests, appendDroppedGoldTest) {
    EnemyCharacter* opp = new EnemyCharacter("roger", "123", 100, 20, 20, 20, 20, 20, 20);
    opp->appendDroppedGold(5);
    EXPECT_EQ(opp->getDroppedGold(), 25);
}

TEST(EnemyTests, getRankTest) {
    EnemyCharacter* opp = new EnemyCharacter("roger", "123", 100, 20, 20, 20, 20, 20, 20);
    EXPECT_EQ(opp->getEnemyRank(), "123");
}