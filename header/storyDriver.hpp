#ifndef STORYDRIVER_HPP
#define STORYDRIVER_HPP

#include <string>

using namespace std;

class StoryDriver {
    private:
        int currChapter;
        string userResponse; 
        string characterType; 
        StoryDriver();

    public:
        static StoryDriver& getInstance();
        void startStory();
        void printBorder();
        void printUserResponse();
        void getUserResponse();
        void outputNextStorySection();
        void endStory();


};

#endif
