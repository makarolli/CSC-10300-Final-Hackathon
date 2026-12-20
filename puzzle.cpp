#include "puzzle.h"
#include <algorithm>
#include <array>
#include <iostream>
#include <random>
#include <string>
#include <utility>
#include <vector>

// Note that small assistance was made via Claude, with small bug fixes made, and the creation of the "struct" line in 18
using namespace std;

namespace {

const int PIECE_W = 14;  // width of one piece
const int PIECE_H = 5;   // height of one piece

struct Puzzle {
    string intro;                      // shown before the puzzle starts
    array<string, 2 * PIECE_H> art;    // the whole picture: 2*PIECE_H rows of 2*PIECE_W characters
};

// Every row must be exactly 2 * PIECE_W (28) characters wide
const vector<Puzzle> puzzles = {
    // Puzzle with index 0. The safe in the first victim's room (Day 1): the lock plate is scrambled
    {
        "You try the keys from the dead man's jacket. One of them fits the safe,\n"
        "but the lock plate is made of four loose panels that have been knocked out of place.\n"
        "The key won't turn until the panels line up again.\n",
        {
            "+--------------------------+",
            "| .--------[SAFE]--------. |",
            "|=|      .--------.      | |",
            "| |     /  .----.  \\     | |",
            "| |    |  (  ()  )  |    |o|",
            "| |    |  (  ||  )  |    | |",
            "| |     \\  '----'  /     | |",
            "|=|      '--------'      | |",
            "| '----------------------' |",
            "+--------------------------+"
        }
    },
    // Puzzle with index 1. The torn note found under the hallway carpet (Day 4)
    {
        "The note is torn into four pieces and the ink is smeared.\n"
        "You lay the pieces out on your desk and try to fit them back together.\n",
        {
            "+--------------------------+",
            "|  DETECTIVE,              |",
            "|                          |",
            "|  DO NOT SLEEP IN YOUR    |",
            "|  ROOM TONIGHT. THE       |",
            "|  KILLER ALREADY HAS A    |",
            "|  KEY. LOOK UNDER THE     |",
            "|  DESK.                   |",
            "|            - A FRIEND    |",
            "+--------------------------+"
        }
    }
};

// One line of one piece (0 = top-left, 1 = top-right, 2 = bottom-left, 3 = bottom-right)
string pieceLine(const Puzzle& p, int piece, int line) {
    string row = p.art[(piece / 2) * PIECE_H + line];
    row.resize(2 * PIECE_W, ' ');  // pad short rows so every piece has the same width
    return row.substr((piece % 2) * PIECE_W, PIECE_W);
}

// "[3]" centered in a cell as wide as a piece
string slotLabel(int slot) {
    string label = "[" + to_string(slot) + "]";
    string cell(PIECE_W, ' ');
    cell.replace((PIECE_W - label.size()) / 2, label.size(), label);
    return cell;
}

void draw(const Puzzle& p, const array<int, 4>& board) {
    const string border(2 * PIECE_W + 3, '#');
    cout << endl << border << endl;
    for (int r = 0; r < 2; ++r) {
        const int left = r * 2;
        const int right = left + 1;
        for (int line = 0; line < PIECE_H; ++line) {
            cout << '#' << pieceLine(p, board[left], line)
                 << '#' << pieceLine(p, board[right], line) << '#' << endl;
        }
        cout << '#' << slotLabel(left + 1) << '#' << slotLabel(right + 1) << '#' << endl;
        cout << border << endl;
    }
}

bool artIsValid(const Puzzle& p) {
    for (const string& row : p.art) {
        if (static_cast<int>(row.size()) != 2 * PIECE_W) {
            return false;
        }
    }
    return true;
}

bool isQuit(const string& token) {
    return token == "q" || token == "Q";
}

// Accepts a single digit 1-4
bool parseSlot(const string& token, int& slot) {
    if (token.size() == 1 && token[0] >= '1' && token[0] <= '4') {
        slot = token[0] - '0';
        return true;
    }
    return false;
}

}

bool playPuzzle(int puzzleId) {
    // A bad id or broken art should never block the story, so skip the puzzle
    if (puzzleId < 0 || puzzleId >= static_cast<int>(puzzles.size())) {
        return true;
    }
    const Puzzle& p = puzzles[puzzleId];
    if (!artIsValid(p)) {
        cerr << "Puzzle " << puzzleId << " has a row that is not " << 2 * PIECE_W
             << " characters wide, skipping it." << endl;
        return true;
    }

    array<int, 4> board = {0, 1, 2, 3};
    const array<int, 4> solved = board;

    // Ensures that when randomly making the puzzle it won't just give the same exact thing
    mt19937 rng(random_device{}());
    do {
        shuffle(board.begin(), board.end(), rng);
    } while (board == solved);

    cout << endl << p.intro;

    int moves = 0;
    while (board != solved) {
        draw(p, board);
        cout << "Swap which two pieces? (e.g. 1 3, or q to give up): ";

        string first, second;
        if (!(cin >> first) || isQuit(first)) {
            return false;
        }
        if (!(cin >> second) || isQuit(second)) {
            return false;
        }

        int a = 0, b = 0;
        if (!parseSlot(first, a) || !parseSlot(second, b) || a == b) {
            cout << "Pick two different numbers from 1 to 4." << endl;
            continue;
        }
        swap(board[a - 1], board[b - 1]);
        ++moves;
    }

    // Shows the finished picture without the frame once finished
    cout << endl << "The pieces fit together after " << moves << " swaps:" << endl << endl;
    for (const string& row : p.art) {
        cout << row << endl;
    }
    return true;
}
