# Shadows of the Ancient Realm
**Authors: Zexuan Wang, Andy Payan, Parsa Tehrani, Justin Shiu**
> 
> https://github.com/apaya22
> 
> https://github.com/parsat12
> 
> https://github.com/jshiu004
> 
> https://github.com/ZWang0987


## Project Description

**Why is it important or interesting**
-This project is important for us due to our interest in becoming future game developers. This would be our first step into the field of video game development. In addition, we also share the same interest by having played many turn-based RPGs in the past such as Pokemon and Final Fantasy. 

**Languages, tools and tech**
-Our chosen IDE will be VScode as this is what we are most comfortable and familiar with. Along with VScode, we will code in C++ as that is our shared primary coding language. 

**Input/Outputs**
-Like any turn-based RPG, we will need user input. These inputs will be entered by the user through the terminal. These inputs will be for various things  character selection, story path choices, and battle actions. Based on the user input, different outputs will be displayed to the terminal. For example, if the user chooses to go right instead of left 

The output will display "_characterName_ walks down the right path". User actions such as attacks or moves will also be displayed back to the user. During combat, we will display the user's health, attack choices, and item choices along with the enemy's health and next attack. This is all in the hope of providing a real RPG-like experience without the fancy graphics. 

**Features**
-All of the displays would be through text, however, we are going to aim for a dynamic approach where live user inputs will result in live outputs. In addition, since this would be a text-turned-based RPG we will aim to have the user's actions affect the storyline. The story will be linear as the character starts in a town and ventures to an ancient realm to defeat the big evil, but throughout the story, we will prompt the user to choose certain actions that will result in a different ending or acquire certain items. For example, if the user chooses to help the poor man he will be rewarded with a legendary sword, or the user can save his money. After everything is put together we should have a playable text-turned-based RPG with an amazing story that is reflected upon the user's actions. 

 > ## Phase II
 > In addition to completing the "User Interface Specification" and "Class Diagram" sections below, you will need to:
 > * Create an "Epic" (note) for each feature. Place these epics in the `Product Backlog` column
 > * Complete your first *sprint planning* meeting to plan out the next 7 days of work.
 >   * Break down the "Epics" into smaller actionable user stories (i.e. smaller development tasks). Convert them into issues and assign them to team members. Place these in the `TODO` column (aka Sprint Backlog).
 >   * These cards should represent roughly 7 days worth of development time for your team. Then, once the sprint is over you should be repeating these steps to plan a new sprint, taking you until your second scrum meeting with the reader in phase III.
 > * Schedule two check-ins using Calendly. Both time slots should be during your lab on week 6. Your entire team must be present for both check-ins.
 >   * The first check-in needs to be scheduled with your lab TA. During that meeting, you will discuss your project design/class diagram from phase II.
 >   * The second check-in should be scheduled with a reader. During that meeting you will discuss:
 >     * The tasks you are planning for the first sprint
 >     * How work will be divided between the team members
## User Interface Specification
 > Include a navigation diagram for your screens and the layout of each of those screens as desribed below. For all the layouts/diagrams, you can use any tool such as PowerPoint or a drawing program. (Specification requirement is adapted from the User Interface Design Document Template of CMSC 345 at the University of Maryland Global Campus)

### Navigation Diagram(Parsa/Justin)
> Draw a diagram illustrating how the user can navigate from one screen to another. Here is an [example](https://creately.com/diagram/example/ikfqudv82/user-navigation-diagram-classic?r=v). It can be useful to label each symbol that represents a screen so that you can reference the screens in the next section or the rest of the document if necessary. Give a brief description of what the diagram represents.

### Screen Layouts(Parsa/Justin)
> Include the layout of each of your screens. The layout should describe the screen’s major components such as menus and prompts for user inputs and expected output, or any graphical user interface components if applicable (e.g. buttons, text boxes, etc). Explain what is on the layout, and the purpose of each menu item, button, etc. If many screens share the same layout, start by describing the general layout and then list the screens that will be using that layout and the differences between each of them.

## Class Diagram(Andy/Z)
![image](https://github.com/cs100/final-project-ptehr002-jshiu004-apaya014-zwang577/assets/165940386/e4719c26-086a-4b23-acb4-e977e583e9c4)

>
For this UML Diagram, we focused on the creation of the user character and the enemies the user will face, as for this project we will be making use of more functions than classes and structs.
>
**Use_Skills(Struct)** This is a simple struct that will contain an array of 4 strings holding attack names that each character will be able to use, inside the struct we have functions of multiple attacks having the parameters of a user character, enemy character, and attack name to be used
>
**Character(class)** This is an abstract base character class that the user and enemy characters will inherit from. This class contains definitions for functions that inherited character must have. Every character has an array holding 4 strings for their skills, name, health value, strength value, defense value, and speed value. Along with this all classes that inherit from character must have append and get functions for these values. 
>
**User_Character(class)** This is a class that inherits character class This class contains functions and values that are inherited from character. Every user_character will have an array of size 4 holding strings of item names along with current gold xp, and level. Each user character will also have its own constructor, append and get functions for current xp, gold, and items, and a level-up function.
>
**Enemy_Character(class)** This is a class that inherits character class This class contains functions and values that are inherited from character. Every enemy character will have a value for dropped gold and XP. Each enemy character will also have its own constructor, append and get functions for their xp and gold values.
>

 > ## Phase III
 > You will need to schedule a check-in for the second scrum meeting with the same reader you had your first scrum meeting with (using Calendly). Your entire team must be present. This meeting will occur on week 8 during lab time.
 
 > BEFORE the meeting you should do the following:
 > * Update your class diagram from Phase II to include any feedback you received from your TA/grader.
 > * Considering the SOLID design principles, reflect back on your class diagram and think about how you can use the SOLID principles to improve your design. You should then update the README.md file by adding the following:
 >   * A new class diagram incorporating your changes after considering the SOLID principles.
 >   * For each update in your class diagram, you must explain in 3-4 sentences:
 >     * What SOLID principle(s) did you apply?
 >     * How did you apply it? i.e. describe the change.
 >     * How did this change help you write better code?
 > * Perform a new sprint plan like you did in Phase II.
 > * You should also make sure that your README file (and Project board) are up-to-date reflecting the current status of your project and the most recent class diagram. Previous versions of the README file should still be visible through your commit history.
 
> During the meeting with your reader you will discuss: 
 > * How effective your last sprint was (each member should talk about what they did)
 > * Any tasks that did not get completed last sprint, and how you took them into consideration for this sprint
 > * Any bugs you've identified and created issues for during the sprint. Do you plan on fixing them in the next sprint or are they lower priority?
 > * What tasks you are planning for this next sprint.

 
 > ## Final deliverable
 > All group members will give a demo to the reader during lab time. ou should schedule your demo on Calendly with the same reader who took your second scrum meeting. The reader will check the demo and the project GitHub repository and ask a few questions to all the team members. 
 > Before the demo, you should do the following:
 > * Complete the sections below (i.e. Screenshots, Installation/Usage, Testing)
 > * Plan one more sprint (that you will not necessarily complete before the end of the quarter). Your In-progress and In-testing columns should be empty (you are not doing more work currently) but your TODO column should have a full sprint plan in it as you have done before. This should include any known bugs (there should be some) or new features you would like to add. These should appear as issues/cards on your Project board.
 > * Make sure your README file and Project board are up-to-date reflecting the current status of your project (e.g. any changes that you have made during the project such as changes to your class diagram). Previous versions should still be visible through your commit history. 
 
 ## Screenshots
 > Screenshots of the input/output after running your application
 ## Installation/Usage
 > Instructions on installing and running your application
 ## Testing
 > How was your project tested/validated? If you used CI, you should have a "build passing" badge in this README.
 
