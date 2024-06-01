#include "../header/storyDriver.hpp"
#include <iostream>
#include <string>
using namespace std;



void StoryDriver::startStory() {
    //Start story by giving backstory on Diallos and the Ancient Realm
    cout << "Welcome to Shadows Of the Ancient Realm! Let us begin this tale..." << endl;
    printBorder();
    cout << "In the ancient realm of Aldoria, King Diallos ruled with kindness and bravery." << endl;
    cout << "But beneath this noble facade, he had mischievous ambitions to conquer the rest of the continent of Azeroth. " << endl;
    printBorder();
    cout << "Driven by his ambition, Diallos found an ancient artifact from centuries ago, the crown of the fallen. " << endl;
    cout << "This crown was said to hold tremendous power to whoever wore it" << endl;
    printBorder();
    cout << "Diallos then slipped the crown onto his head, where he was possessed by the ancient void king" << endl;
    cout << ",fully corrupting Diallos to how he is known now as the Ruined King." << endl;
    printBorder();
    cout << "The crown granted Diallos the ancient powers of the void king" << endl;
    cout << ",which he used to corrupt his people, turning them into his massive army." << endl;
    printBorder();
    cout << "Years after conquering the neighboring towns and kingdoms, Diallos has become one of the strongest rulers in all of Azeroth." << endl;
    cout << "While his army is out doing his bidding, he sits at the top of a spire, looking over his land." << endl;
    printBorder();
    cout << "No one has been brave enough to step up and defeat Diallos " << endl;
    cout << ",until an unexpected hero emerges to take on the challenge of scaling the spire and finally confronting the Ruined King." << endl;
    
    outputNextStorySection();
}

void StoryDriver::printBorder() {
    cout << "----------------------------------------------------------------------------------------------------------------------------------------" << endl;
}

void StoryDriver::printUserResponse() {
    cout << "You responded: " << userResponse << endl;
}



void StoryDriver::getUserResponse() {
    
    cout << "Please enter your response: ";
    cin >> userResponse;
}

void StoryDriver::outputNextStorySection() {
    switch (currChapter) {
        case 1:
           cout << "Test" << endl;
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
