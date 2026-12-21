/*
 * ============================================================
 * Program  : Game 47 - Save and Load Score
 * Language : C++
 * Author   : Shriya Dalvi
 * Objective: Write a score to a text file and read it back.
 * ============================================================
 */

#include <iostream>
#include <fstream>
using namespace std;

int main() {
    cout << "============================================\n";
    cout << "  Game 47: Save and Load Score (C++)\n";
    cout << "  Author : Shriya Dalvi\n";
    cout << "============================================\n\n";

    int score = 120, saved = 0;

    ofstream out("score.txt");
    if (!out) {
        cout << "File error\n";
        return 1;
    }
    out << score;
    out.close();

    ifstream in("score.txt");
    if (!in) {
        cout << "File error\n";
        return 1;
    }
    in >> saved;
    in.close();

    cout << "Loaded score " << saved << "\n";
    cout << "\n--- Completed by Shriya Dalvi ---\n";
    return 0;
}
