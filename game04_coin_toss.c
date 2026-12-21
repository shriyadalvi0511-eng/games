/*
 * ============================================================
 * Program  : Game 04 - Coin Toss
 * Language : C
 * Author   : Shriya Dalvi
 * Objective: Predict heads or tails.
 * ============================================================
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int pick, toss;

    printf("============================================\n");
    printf("  Game 04: Coin Toss (C)\n");
    printf("  Author : Shriya Dalvi\n");
    printf("============================================\n\n");

    srand((unsigned)time(NULL));
    printf("0 Heads, 1 Tails: ");
    scanf("%d", &pick);

    if (pick != 0 && pick != 1) {
        puts("Invalid");
        printf("\n--- Completed by Shriya Dalvi ---\n");
        return 0;
    }

    toss = rand() % 2;
    printf("Result: %s\n", toss ? "Tails" : "Heads");
    puts(pick == toss ? "Correct!" : "Wrong!");

    printf("\n--- Completed by Shriya Dalvi ---\n");
    return 0;
}
