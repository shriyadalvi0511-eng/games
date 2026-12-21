/*
 * ============================================================
 * Program  : Game 46 - Leaderboard Sorting
 * Language : C++
 * Author   : Shriya Dalvi
 * Objective: Sort four scores from highest to lowest.
 * ============================================================
 */

#include <iostream>
using namespace std;

int main() {
    cout << "============================================\n";
    cout << "  Game 46: Leaderboard Sorting (C++)\n";
    cout << "  Author : Shriya Dalvi\n";
    cout << "============================================\n\n";

    int s[4] = {35, 80, 55, 65};

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 3 - i; j++) {
            if (s[j] < s[j + 1]) {
                int t = s[j];
                s[j] = s[j + 1];
                s[j + 1] = t;
            }
        }
    }

    for (int i = 0; i < 4; i++) {
        cout << i + 1 << ". " << s[i] << "\n";
    }

    cout << "\n--- Completed by Shriya Dalvi ---\n";
    return 0;
}
