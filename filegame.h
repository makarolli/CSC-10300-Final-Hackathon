#pragma once
#include <string>
#include <unordered_set>
#include <vector>
 
using namespace std; 
// line 3 & 42: Used Gemini debugging with storing flags and not in a set order
struct Option {
    // The choices and its next outcome
    string text; 
    int points; 
    string outcome;
    int nextScene; 

    // line 17 - 18: Gemini help on how to get the concept to store flags 
    // Options that are tied to one another
    string setFlag = "";
    string flagOutcome = ""; 
    int minScore = 0; 
    int bonusPts = 0;
    string bonusOutcome; 
    int bonusNextScene = 0; 
    string bonusSetFlag = "";
    int bonusPuzzle = -1;
    bool bonusClaimed = false;  // the bonus can only be earned once
    bool pointsClaimed = false;
};
// Story text + four options to pick
struct Scene { 
    string storyText;
    vector <Option> options; 
}; 
// Menu with different options 
struct Menu {
    vector <Option> options;

};

class Game {
    public:
    Game(); 
    bool isGameOver () const; 
    void displayCurrentScene() const; 
    bool choosenOption(int choice); 
    int getScore() const; 
    bool flagUp(const string& flag) const; 
    bool hasWon() const; 
    void displayMenu () const;
    bool menuOption (int choice); 
    void showInventory() const; 
    void showSummary () const; 

    private: 
    vector <Scene> scenes; 
    unordered_set<string> flags;
    int currentScene;
    int score; 
    bool won = false;
    Menu menu;
    bool notMenu = false;  

};
