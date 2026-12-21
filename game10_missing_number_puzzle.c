/*
 * ============================================================
 * Program  : Game 10 - Missing Number Puzzle
 * Language : C
 * Author   : Shriya Dalvi
 * Objective: Find the missing term in a sequence.
 * ============================================================
 */

#include <stdio.h>

int main(void) {
    int a;

    printf("============================================\n");
    printf("  Game 10: Missing Number Puzzle (C)\n");
    printf("  Author : Shriya Dalvi\n");
    printf("============================================\n\n");

    printf("3, 6, 9, 12, ? Your answer: ");
    scanf("%d", &a);

    if (a == 15) {
        puts("Correct: add 3 each time");
    } else {
        puts("Incorrect. Answer is 15");
    }

    printf("\n--- Completed by Shriya Dalvi ---\n");
    return 0;
}
