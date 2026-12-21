/*
 * ============================================================
 * Program  : Game 29 - Three-Question Quiz
 * Language : C++
 * Author   : Shriya Dalvi
 * Objective: Answer three multiple-choice questions.
 * ============================================================
 */

#include <iostream>
using namespace std;

int main() {
    cout << "============================================\n";
    cout << "  Game 29: Three-Question Quiz (C++)\n";
    cout << "  Author : Shriya Dalvi\n";
    cout << "============================================\n\n";

    int a, s = 0;

    cout << "Capital of India? 1 Mumbai 2 New Delhi 3 Pune: ";
    cin >> a;
    if (a == 2) ++s;

    cout << "Bits in a byte? 1 Four 2 Eight 3 Sixteen: ";
    cin >> a;
    if (a == 2) ++s;

    cout << "C++ file extension? 1 .c 2 .cpp 3 .txt: ";
    cin >> a;
    if (a == 2) ++s;

    cout << "Score " << s << "/3\n";
    cout << "\n--- Completed by Shriya Dalvi ---\n";
    return 0;
}
