/*
 * ============================================================
 * Program  : Game 32 - Word Scramble
 * Language : C++
 * Author   : Shriya Dalvi
 * Objective: Unscramble a word.
 * ============================================================
 */

#include <iostream>
#include <string>
using namespace std;

int main() {
    cout << "============================================\n";
    cout << "  Game 32: Word Scramble (C++)\n";
    cout << "  Author : Shriya Dalvi\n";
    cout << "============================================\n\n";

    string g;
    cout << "Unscramble P P A L E: ";
    cin >> g;

    if (g == "APPLE" || g == "Apple" || g == "apple") {
        cout << "Correct\n";
    } else {
        cout << "Answer APPLE\n";
    }

    cout << "\n--- Completed by Shriya Dalvi ---\n";
    return 0;
}
