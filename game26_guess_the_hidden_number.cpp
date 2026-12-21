/*
 * ============================================================
 * Program  : Game 26 - Guess the Hidden Number
 * Language : C++
 * Author   : Shriya Dalvi
 * Objective: Guess a random number from 1 to 50.
 * ============================================================
 */

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    cout << "============================================\n";
    cout << "  Game 26: Guess the Hidden Number (C++)\n";
    cout << "  Author : Shriya Dalvi\n";
    cout << "============================================\n\n";

    srand((unsigned)time(nullptr));
    int t = rand() % 50 + 1;
    int g, n = 0;

    do {
        cout << "Guess 1-50: ";
        cin >> g;
        n++;
        if (g < t) {
            cout << "Too low\n";
        } else if (g > t) {
            cout << "Too high\n";
        }
    } while (g != t);

    cout << "Won in " << n << " attempts\n";
    cout << "\n--- Completed by Shriya Dalvi ---\n";
    return 0;
}
