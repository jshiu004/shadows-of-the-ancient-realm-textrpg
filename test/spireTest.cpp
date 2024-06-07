#include "gtest/gtest.h"
#include "../src/SpireDriver.cpp"
//#include "../src/userCharacter.cpp"

TEST(spireTests, shopTest) {
    UserCharacter* hero = new UserCharacter("player", "Knight", 100, 6, 1, 6, 1, 100, 0);
    SpireDriver<UserCharacter>* start = new SpireDriver<UserCharacter>(hero);
    start->vendorRoom();
    EXPECT_TRUE(hero->getGold() < 100);
}

// TEST(spireTests, shopTest) {
//     UserCharacter* hero = new UserCharacter("player", "Knight", 100, 6, 1, 6, 1, 100, 0);
//     SpireDriver<UserCharacter>* start = new SpireDriver<UserCharacter>(hero);
//     start->vendorRoom();
//     EXPECT_TRUE(hero->getGold() < 100);
// }
