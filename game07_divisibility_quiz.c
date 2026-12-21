/*
 * ============================================================
 * Program  : Game 07 - Divisibility Quiz
 * Language : C
 * Author   : Shriya Dalvi
 * Objective: Decide whether a number is divisible by 2, 3 or 5.
 * ============================================================
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int n, d, a, correct;

    printf("============================================\n");
    printf("  Game 07: Divisibility Quiz (C)\n");
    printf("  Author : Shriya Dalvi\n");
    printf("============================================\n\n");

    srand((unsigned)time(NULL));
    n = rand() % 90 + 10;

    printf("Number %d. Divisor (2,3,5): ", n);
    scanf("%d", &d);

    if (d != 2 && d != 3 && d != 5) {
        puts("Invalid");
        printf("\n--- Completed by Shriya Dalvi ---\n");
        return 0;
    }

    printf("Divisible? 1 Yes, 0 No: ");
    scanf("%d", &a);

    correct = (n % d == 0);
    puts(a == correct ? "Correct!" : "Incorrect");

    printf("\n--- Completed by Shriya Dalvi ---\n");
    return 0;
}
