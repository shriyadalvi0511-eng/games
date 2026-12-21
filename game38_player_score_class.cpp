/*
 * ============================================================
 * Program  : Game 38 - Player Score Class
 * Language : C++
 * Author   : Shriya Dalvi
 * Objective: Use a class to store a player and score.
 * ============================================================
 */

#include <iostream>
#include <string>
using namespace std;

class Player {
    string name;
    int score;

public:
    Player(string n) : name(n), score(0) {}

    void add(int p) {
        if (p > 0) score += p;
    }

    void show() const {
        cout << name << " score " << score << "\n";
    }
};

int main() {
    cout << "============================================\n";
    cout << "  Game 38: Player Score Class (C++)\n";
    cout << "  Author : Shriya Dalvi\n";
    cout << "============================================\n\n";

    Player p("Shriya Dalvi");
    p.add(10);
    p.add(5);
    p.show();

    cout << "\n--- Completed by Shriya Dalvi ---\n";
    return 0;
}
