/*
 * ============================================================
 * Program  : Game 49 - Guess the Word
 * Language : C++
 * Author   : Shriya Dalvi
 * Objective: Guess a fixed secret word in three attempts.
 * ============================================================
 */

#include <iostream>
#include <string>
using namespace std;

int main() {
    cout << "============================================\n";
    cout << "  Game 49: Guess the Word (C++)\n";
    cout << "  Author : Shriya Dalvi\n";
    cout << "============================================\n\n";

    string secret = "planet", g;
    bool win = false;

    for (int i = 0; i < 3; i++) {
        cout << "Guess the space word: ";
        cin >> g;

        if (g == secret) {
            win = true;
            break;
        }
        cout << "Try again\n";
    }

    if (win) {
        cout << "You win\n";
    } else {
        cout << "Game over. Word " << secret << "\n";
    }

    cout << "\n--- Completed by Shriya Dalvi ---\n";
    return 0;
}
