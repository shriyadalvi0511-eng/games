/*
 * ============================================================
 * Program  : Game 30 - Maths Quiz Levels
 * Language : C++
 * Author   : Shriya Dalvi
 * Objective: Solve questions of increasing difficulty.
 * ============================================================
 */

#include <iostream>
using namespace std;

int main() {
    cout << "============================================\n";
    cout << "  Game 30: Maths Quiz Levels (C++)\n";
    cout << "  Author : Shriya Dalvi\n";
    cout << "============================================\n\n";

    int a, score = 0;

    for (int l = 1; l <= 3; l++) {
        int x = l * 4;
        int y = l * 3;
        cout << "Level " << l << ": " << x << " + " << y << " = ";
        cin >> a;

        if (a == x + y) {
            cout << "Correct\n";
            score++;
        } else {
            cout << "Answer " << x + y << "\n";
        }
    }

    cout << "Final Score: " << score << "/3\n";
    cout << "\n--- Completed by Shriya Dalvi ---\n";
    return 0;
}
