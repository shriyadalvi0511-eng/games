/*
 * ============================================================
 * Program  : Game 12 - Multiple Choice Quiz
 * Language : C
 * Author   : Shriya Dalvi
 * Objective: Answer a general knowledge question.
 * ============================================================
 */

#include <stdio.h>

int main(void) {
    int a;

    printf("============================================\n");
    printf("  Game 12: Multiple Choice Quiz (C)\n");
    printf("  Author : Shriya Dalvi\n");
    printf("============================================\n\n");

    puts("Which planet is called the Red Planet?");
    puts("1 Earth  2 Mars  3 Venus");
    printf("Answer: ");
    scanf("%d", &a);

    puts(a == 2 ? "Correct!" : "Incorrect. It is Mars.");

    printf("\n--- Completed by Shriya Dalvi ---\n");
    return 0;
}
