/*
 * ============================================================
 * Program  : Game 41 - Mini Shopping Adventure
 * Language : C++
 * Author   : Shriya Dalvi
 * Objective: Buy items using a coin budget.
 * ============================================================
 */

#include <iostream>
using namespace std;

int main() {
    cout << "============================================\n";
    cout << "  Game 41: Mini Shopping Adventure (C++)\n";
    cout << "  Author : Shriya Dalvi\n";
    cout << "============================================\n\n";

    int coins = 100, c, price;

    cout << "1 Shield 40 2 Potion 20 3 Sword 70: ";
    cin >> c;

    if (c == 1) {
        price = 40;
    } else if (c == 2) {
        price = 20;
    } else if (c == 3) {
        price = 70;
    } else {
        cout << "Invalid\n";
        cout << "\n--- Completed by Shriya Dalvi ---\n";
        return 0;
    }

    if (price <= coins) {
        coins -= price;
        cout << "Purchased. Balance " << coins << "\n";
    } else {
        cout << "Not enough coins\n";
    }

    cout << "\n--- Completed by Shriya Dalvi ---\n";
    return 0;
}
