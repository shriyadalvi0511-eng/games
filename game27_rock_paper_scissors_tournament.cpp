/*
 * ============================================================
 * Program  : Game 27 - Rock Paper Scissors Tournament
 * Language : C++
 * Author   : Shriya Dalvi
 * Objective: Play three rounds against the computer.
 * ============================================================
 */

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    cout << "============================================\n";
    cout << "  Game 27: Rock Paper Scissors Tournament (C++)\n";
    cout << "  Author : Shriya Dalvi\n";
    cout << "============================================\n\n";

    srand((unsigned)time(nullptr));
    int u, c, p = 0, k = 0;

    for (int i = 0; i < 3; i++) {
        cout << "0 Rock 1 Paper 2 Scissors: ";
        cin >> u;

        if (u < 0 || u > 2) {
            cout << "Invalid\n";
            --i;
            continue;
        }

        c = rand() % 3;
        cout << "Computer: " << c << "\n";

        if (u != c) {
            if ((u == 0 && c == 2) || (u == 1 && c == 0) || (u == 2 && c == 1)) {
                ++p;
            } else {
                ++k;
            }
        }
    }

    cout << "Player " << p << " Computer " << k << "\n";
    cout << "\n--- Completed by Shriya Dalvi ---\n";
    return 0;
}
