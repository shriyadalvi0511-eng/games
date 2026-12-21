/*
 * ============================================================
 * Program  : Game 03 - Dice Prediction
 * Language : C
 * Author   : Shriya Dalvi
 * Objective: Predict whether a die roll is low or high.
 * ============================================================
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int pick, roll;

    printf("============================================\n");
    printf("  Game 03: Dice Prediction (C)\n");
    printf("  Author : Shriya Dalvi\n");
    printf("============================================\n\n");

    srand((unsigned)time(NULL));
    printf("1 Low (1-3), 2 High (4-6): ");
    scanf("%d", &pick);

    roll = rand() % 6 + 1;
    printf("Die: %d\n", roll);

    if ((pick == 1 && roll <= 3) || (pick == 2 && roll >= 4)) {
        puts("You win");
    } else {
        puts("Try again");
    }

    printf("\n--- Completed by Shriya Dalvi ---\n");
    return 0;
}
