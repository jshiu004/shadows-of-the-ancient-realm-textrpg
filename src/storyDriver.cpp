#include "../header/storyDriver.hpp"
#include <iostream>
using namespace std;

StoryDriver::StoryDriver() : currChapter(1) {}

StoryDriver& StoryDriver::getInstance() {
    static StoryDriver instance; // guaranteed to be destroyed and instantiated on first use
    return instance;
}

void StoryDriver::startStory() {
    //Start story by giving backstory on Diallos and the Ancient Realm
    cout << "Welcome to Shadows Of the Ancient Realm! Let us begin this tale..." << endl;
    printBorder();
    cout << "Long ago, there was a land by the name of Aldoria that was ruled by the popular King Diallos." << endl;
    

    //outputNextStorySection();
}

void StoryDriver::printBorder() {
    cout << "----------------------------------------------------------------------------------------------------------------------------------------" << endl;
}

void StoryDriver::printUserResponse() {
    cout << "You responded: " << userResponse << endl;
}



void StoryDriver::getUserResponse() {
    cout << "Please enter your response: ";
    getline(cin, userResponse);
}

void StoryDriver::outputNextStorySection() {
    switch (currChapter) {
        case 1:
           
        case 2:
            
        case 3:
           
        case 4:
            
        case 5:;
            
        // Add more chapters as needed
        // default:
        //     endStory();
        //     break;
    }
}

void StoryDriver::endStory() {
    cout << "You have made it to the Spire. Good luck on your journey.\n";
}
