#include <string>
#include <iostream>
using namespace std;


// #include "src/character.cpp"
// #include "src/userCharacter.cpp"
// #include "src/enemyCharacter.cpp"
// #include "src/Knight.cpp"
// #include "src/Voidling.cpp"
#include "src/storyDriver.cpp"


int main(){

    //Knight("Andy", "Knight");
    StoryDriver& storyDriver = StoryDriver::getInstance();
    storyDriver.startStory(); 
   


    return 0;
}