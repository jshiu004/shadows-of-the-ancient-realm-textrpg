#ifndef STORYDRIVER_HPP
#define STORYDRIVER_HPP

#include <string>



using namespace std;

class StoryDriver {
    private:
        int currChapter;
        int userResponse; 
        string characterType; 

    public:
        StoryDriver(string characterSelection) : currChapter(1), userResponse(0), characterType(characterSelection) {}
        void startStory();
        void printBorder();
        void printUserResponse();
        void getUserResponse();
        void outputNextStorySection();
        void endStory();
};

#endif
