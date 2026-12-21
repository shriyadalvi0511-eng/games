/*
 * ============================================================
 * Program  : Game 44 - Escape Wallet Puzzle
 * Language : C++
 * Author   : Shriya Dalvi
 * Objective: Reach an exact wallet balance to unlock a door.
 * ============================================================
 */

#include <iostream>
using namespace std;

int main() {
    cout << "============================================\n";
    cout << "  Game 44: Escape Wallet Puzzle (C++)\n";
    cout << "  Author : Shriya Dalvi\n";
    cout << "============================================\n\n";

    int balance = 50, d;

    cout << "Balance 50. Deposit: ";
    cin >> d;

    if (d < 0) {
        cout << "Invalid\n";
        cout << "\n--- Completed by Shriya Dalvi ---\n";
        return 0;
    }

    balance += d;
    cout << "New balance " << balance << "\n";

    if (balance == 75) {
        cout << "Door unlocked\n";
    } else if (balance > 75) {
        cout << "Too much\n";
    } else {
        cout << "Need more coins\n";
    }

    cout << "\n--- Completed by Shriya Dalvi ---\n";
    return 0;
}
