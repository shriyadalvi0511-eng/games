/*
 * ============================================================
 * Program  : Game 37 - Memory Match
 * Language : C++
 * Author   : Shriya Dalvi
 * Objective: Choose two positions and match pairs.
 * ============================================================
 */

#include <iostream>
using namespace std;

int main() {
    cout << "============================================\n";
    cout << "  Game 37: Memory Match (C++)\n";
    cout << "  Author : Shriya Dalvi\n";
    cout << "============================================\n\n";

    int a[4] = {2, 5, 2, 5};
    int x, y;

    cout << "Choose two positions 1-4: ";
    cin >> x >> y;

    if (x < 1 || x > 4 || y < 1 || y > 4 || x == y) {
        cout << "Invalid\n";
    } else if (a[x - 1] == a[y - 1]) {
        cout << "Match found\n";
    } else {
        cout << "No match: " << a[x - 1] << " and " << a[y - 1] << "\n";
    }

    cout << "\n--- Completed by Shriya Dalvi ---\n";
    return 0;
}
