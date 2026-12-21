/*
 * ============================================================
 * Program  : Game 50 - Player Level Profile
 * Language : C++
 * Author   : Shriya Dalvi
 * Objective: Store player name, score and level in a class.
 * ============================================================
 */

#include <iostream>
#include <string>
using namespace std;

class Profile {
    string name;
    int score;
    int level;

public:
    Profile(string n) : name(n), score(0), level(1) {}

    void addScore(int p) {
        score += p;
        if (score >= 100) level = 2;
    }

    void show() const {
        cout << name << " Score " << score << " Level " << level << "\n";
    }
};

int main() {
    cout << "============================================\n";
    cout << "  Game 50: Player Level Profile (C++)\n";
    cout << "  Author : Shriya Dalvi\n";
    cout << "============================================\n\n";

    Profile p("Shriya Dalvi");
    p.addScore(120);
    p.show();

    cout << "\n--- Completed by Shriya Dalvi ---\n";
    return 0;
}
