/*
 * ============================================================
 * Program  : Game 39 - Health Points Battle
 * Language : C++
 * Author   : Shriya Dalvi
 * Objective: Manage character health using a class.
 * ============================================================
 */

#include <iostream>
using namespace std;

class Character {
    int hp;

public:
    Character() : hp(100) {}

    void damage(int d) {
        if (d > 0) hp -= d;
        if (hp < 0) hp = 0;
    }

    int health() const {
        return hp;
    }
};

int main() {
    cout << "============================================\n";
    cout << "  Game 39: Health Points Battle (C++)\n";
    cout << "  Author : Shriya Dalvi\n";
    cout << "============================================\n\n";

    Character hero;
    hero.damage(25);
    cout << "Health " << hero.health() << "\n";

    hero.damage(80);
    cout << "Health " << hero.health() << "\n";

    if (hero.health() == 0) {
        cout << "Game over\n";
    }

    cout << "\n--- Completed by Shriya Dalvi ---\n";
    return 0;
}
