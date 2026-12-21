/*
 * ============================================================
 * Program  : Game 28 - Dice Battle
 * Language : C++
 * Author   : Shriya Dalvi
 * Objective: Compare random die rolls.
 * ============================================================
 */

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    cout << "============================================\n";
    cout << "  Game 28: Dice Battle (C++)\n";
    cout << "  Author : Shriya Dalvi\n";
    cout << "============================================\n\n";

    srand((unsigned)time(nullptr));
    int a = rand() % 6 + 1;
    int b = rand() % 6 + 1;

    cout << "You: " << a << " Computer: " << b << "\n";

    if (a > b) {
        cout << "You win\n";
    } else if (a < b) {
        cout << "Computer wins\n";
    } else {
        cout << "Draw\n";
    }

    cout << "\n--- Completed by Shriya Dalvi ---\n";
    return 0;
}
