#include "gtest/gtest.h"
#include "../src/SpireDriver.cpp"
// #include "../src/Ragnar.cpp"
// #include "../src/Dellio.cpp"
// #include "../src/etharSoul.cpp"
// #include "../src/fallenEthar.cpp"
// #include "../src/VoidWalker.cpp"
// #include "../src/Diallos.cpp"
// #include "../src/character.cpp"
// #include "../src/userCharacter.cpp"
// #include "../src/enemyCharacter.cpp"
// #include "../src/Voidling.cpp"
// #include "../src/KaiSon.cpp"
// #include "../src/battleDriver.cpp"



TEST(storyTests,caveItemSelectPass) {
    UserCharacter* userChar = nullptr;
    userChar = new UserCharacter("userName", "Knight", 100, 6, 1, 6, 1, 0, 0);
    StoryDriver<UserCharacter>* story= new StoryDriver<UserCharacter>(userChar);
    story->caveItemSelection();
    EXPECT_TRUE(userChar->getStrength() > 6);
}

TEST(storyTests,TestCaveBattle) {
    UserCharacter* userChar = nullptr;
    userChar = new UserCharacter("userName", "Knight", 100, 6, 1, 6, 1, 0, 0);
    StoryDriver<UserCharacter>* story= new StoryDriver<UserCharacter>(userChar);
    story->CaveBattle();
    EXPECT_TRUE(userChar->getHealth() < 100);
}

TEST(storyTests,TestGetResponse) {
    UserCharacter* userChar = nullptr;
    userChar = new UserCharacter("userName", "Knight", 100, 6, 1, 6, 1, 0, 0);
    StoryDriver<UserCharacter>* story= new StoryDriver<UserCharacter>(userChar);
    int input = story->getResponse();
    EXPECT_TRUE(input == 1 or input == 2);
}

TEST(storyTests,TestContinueStory) {
    UserCharacter* userChar = nullptr;
    userChar = new UserCharacter("userName", "Knight", 100, 6, 1, 6, 1, 0, 0);
    StoryDriver<UserCharacter>* story= new StoryDriver<UserCharacter>(userChar);
    int input = story->continueStory();
    EXPECT_TRUE(input == 1);
}

TEST(storyTests,TestFinishStory) {
    UserCharacter* userChar = nullptr;
    userChar = new UserCharacter("userName", "Knight", 100, 6, 1, 6, 1, 0, 0);
    StoryDriver<UserCharacter>* story= new StoryDriver<UserCharacter>(userChar);
    story->startStory();
    EXPECT_TRUE(userChar->getStrength() > 6);
}

