/*
 * ============================================================
 * Program  : Game 40 - Virtual Pet
 * Language : C++
 * Author   : Shriya Dalvi
 * Objective: Feed or play with a virtual pet.
 * ============================================================
 */

#include <iostream>
using namespace std;

int main() {
    cout << "============================================\n";
    cout << "  Game 40: Virtual Pet (C++)\n";
    cout << "  Author : Shriya Dalvi\n";
    cout << "============================================\n\n";

    int h = 5, joy = 5, c;

    cout << "1 Feed 2 Play: ";
    cin >> c;

    if (c == 1) {
        h -= 2;
        joy++;
    } else if (c == 2) {
        joy += 2;
        h++;
    } else {
        cout << "Invalid\n";
        cout << "\n--- Completed by Shriya Dalvi ---\n";
        return 0;
    }

    if (h < 0) h = 0;
    if (joy > 10) joy = 10;

    cout << "Hunger " << h << "/10 Happiness " << joy << "/10\n";
    cout << "\n--- Completed by Shriya Dalvi ---\n";
    return 0;
}
