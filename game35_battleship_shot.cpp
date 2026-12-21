/*
 * ============================================================
 * Program  : Game 35 - Battleship Shot
 * Language : C++
 * Author   : Shriya Dalvi
 * Objective: Fire at a hidden coordinate on a 5-by-5 grid.
 * ============================================================
 */

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    cout << "============================================\n";
    cout << "  Game 35: Battleship Shot (C++)\n";
    cout << "  Author : Shriya Dalvi\n";
    cout << "============================================\n\n";

    srand((unsigned)time(nullptr));
    int x = rand() % 5 + 1;
    int y = rand() % 5 + 1;
    int r, c;

    cout << "Fire row column 1-5: ";
    cin >> r >> c;

    if (r == x && c == y) {
        cout << "Hit!\n";
    } else {
        cout << "Miss. Target " << x << "," << y << "\n";
    }

    cout << "\n--- Completed by Shriya Dalvi ---\n";
    return 0;
}
