/*
 * ============================================================
 * Program  : Game 31 - Treasure Hunt Grid
 * Language : C++
 * Author   : Shriya Dalvi
 * Objective: Find a treasure in a 3-by-3 grid.
 * ============================================================
 */

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    cout << "============================================\n";
    cout << "  Game 31: Treasure Hunt Grid (C++)\n";
    cout << "  Author : Shriya Dalvi\n";
    cout << "============================================\n\n";

    srand((unsigned)time(nullptr));
    int tr = rand() % 3 + 1;
    int tc = rand() % 3 + 1;
    int r, c;

    cout << "Row and column 1-3: ";
    cin >> r >> c;

    if (r == tr && c == tc) {
        cout << "Treasure found\n";
    } else {
        cout << "Empty! Treasure at " << tr << "," << tc << "\n";
    }

    cout << "\n--- Completed by Shriya Dalvi ---\n";
    return 0;
}
