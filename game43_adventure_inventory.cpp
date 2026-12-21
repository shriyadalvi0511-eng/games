/*
 * ============================================================
 * Program  : Game 43 - Adventure Inventory
 * Language : C++
 * Author   : Shriya Dalvi
 * Objective: Store collected items in a vector.
 * ============================================================
 */

#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    cout << "============================================\n";
    cout << "  Game 43: Adventure Inventory (C++)\n";
    cout << "  Author : Shriya Dalvi\n";
    cout << "============================================\n\n";

    vector<string> bag = {"Key", "Map", "Potion"};

    cout << "Inventory\n";
    for (const string &x : bag) {
        cout << "- " << x << "\n";
    }

    cout << "\n--- Completed by Shriya Dalvi ---\n";
    return 0;
}
