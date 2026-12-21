/*
 * ============================================================
 * Program  : Game 45 - Random Battle Simulator
 * Language : C++
 * Author   : Shriya Dalvi
 * Objective: Use a function to generate attack damage.
 * ============================================================
 */

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int attack() {
    return rand() % 16 + 5;
}

int main() {
    cout << "============================================\n";
    cout << "  Game 45: Random Battle Simulator (C++)\n";
    cout << "  Author : Shriya Dalvi\n";
    cout << "============================================\n\n";

    srand((unsigned)time(nullptr));
    int hp = 40;

    while (hp > 0) {
        int d = attack();
        hp -= d;
        if (hp < 0) hp = 0;
        cout << "Damage " << d << " enemy HP " << hp << "\n";
    }

    cout << "Enemy defeated\n";
    cout << "\n--- Completed by Shriya Dalvi ---\n";
    return 0;
}
