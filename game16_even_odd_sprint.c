/*
 * ============================================================
 * Program  : Game 16 - Even-Odd Sprint
 * Language : C
 * Author   : Shriya Dalvi
 * Objective: Classify a random number as even or odd.
 * ============================================================
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int n, p;

    printf("============================================\n");
    printf("  Game 16: Even-Odd Sprint (C)\n");
    printf("  Author : Shriya Dalvi\n");
    printf("============================================\n\n");

    srand((unsigned)time(NULL));
    n = rand() % 100 + 1;

    printf("Number %d: 1 Even, 2 Odd: ", n);
    scanf("%d", &p);

    puts(((n % 2 == 0 && p == 1) || (n % 2 != 0 && p == 2)) ? "Correct!" : "Wrong!");

    printf("\n--- Completed by Shriya Dalvi ---\n");
    return 0;
}
