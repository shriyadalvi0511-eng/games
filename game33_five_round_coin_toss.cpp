/*
 * ============================================================
 * Program  : Game 33 - Five-Round Coin Toss
 * Language : C++
 * Author   : Shriya Dalvi
 * Objective: Predict heads or tails five times.
 * ============================================================
 */

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    cout << "============================================\n";
    cout << "  Game 33: Five-Round Coin Toss (C++)\n";
    cout << "  Author : Shriya Dalvi\n";
    cout << "============================================\n\n";

    srand((unsigned)time(nullptr));
    int p, t, s = 0;

    for (int i = 1; i <= 5; i++) {
        cout << "0 Heads 1 Tails: ";
        cin >> p;
        t = rand() % 2;
        cout << (t ? "Tails" : "Heads") << "\n";
        if (p == t) ++s;
    }

    cout << "Score " << s << "/5\n";
    cout << "\n--- Completed by Shriya Dalvi ---\n";
    return 0;
}
