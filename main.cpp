#include <iostream>
#include <limits>
#include "filegame.h"

using namespace std;
int main() {
    Game game; 
    int choice = 0; 
    while (!game.isGameOver()) {
        game.displayCurrentScene(); 
        cout << endl << "Choose an option (1-4), or 0 for the menu: ";
        if (!(cin >> choice)) {
            if (cin.eof()) {   // input closed, stop instead of looping forever
                break;
            }
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Line 2, 13, & 14: Used Gemini to help clear any option other than 1-4 
            cout << "Please enter a valid number." << endl; 
            continue;
        }
        if (choice == 0) {
            game.displayMenu();
            cout << "Menu choice: ";
            int menuChoice = 0;
            if (!(cin >> menuChoice)) {
                if (cin.eof()) {
                    break;
                }
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Please enter a valid number." << endl;
                continue;
            }
            if (!game.menuOption(menuChoice)) {
                cout << "Invalid menu choice." << endl;
            }
            continue;
        }
        if (!game.choosenOption(choice)) {
            cout << "Invalid choice. Try again." << endl; 
        }
    }
    const int finalScore = game.getScore(); 
    cout << endl << "=== The End ===" << endl; 
    if (game.hasWon()) {
        cout << "You caught the killer. You win!" << endl;
    } else {
        cout << "The killer got away." << endl;
    }
    cout << "Final Score: " << finalScore << endl;
}
