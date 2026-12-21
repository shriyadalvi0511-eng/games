/*
 * ============================================================
 * Program  : Game 34 - Choose Your Adventure
 * Language : C++
 * Author   : Shriya Dalvi
 * Objective: Choose a path in a short story.
 * ============================================================
 */

#include <iostream>
using namespace std;

int main() {
    cout << "============================================\n";
    cout << "  Game 34: Choose Your Adventure (C++)\n";
    cout << "  Author : Shriya Dalvi\n";
    cout << "============================================\n\n";

    int c;
    cout << "1 Follow river 2 Enter cave: ";
    cin >> c;

    if (c == 1) {
        cout << "You reach a village. You win!\n";
    } else if (c == 2) {
        cout << "A dragon blocks the cave. Mission failed!\n";
    } else {
        cout << "Invalid choice\n";
    }

    cout << "\n--- Completed by Shriya Dalvi ---\n";
    return 0;
}
