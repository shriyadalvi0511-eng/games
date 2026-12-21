/*
 * ============================================================
 * Program  : Game 42 - Obstacle Dodge
 * Language : C++
 * Author   : Shriya Dalvi
 * Objective: Choose a lane that avoids an obstacle.
 * ============================================================
 */

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    cout << "============================================\n";
    cout << "  Game 42: Obstacle Dodge (C++)\n";
    cout << "  Author : Shriya Dalvi\n";
    cout << "============================================\n\n";

    srand((unsigned)time(nullptr));
    int obs = rand() % 3 + 1;
    int lane;

    cout << "Choose lane 1-3: ";
    cin >> lane;
    cout << "Obstacle lane " << obs << "\n";

    if (lane < 1 || lane > 3) {
        cout << "Invalid\n";
    } else if (lane == obs) {
        cout << "Collision\n";
    } else {
        cout << "Dodged!\n";
    }

    cout << "\n--- Completed by Shriya Dalvi ---\n";
    return 0;
}
