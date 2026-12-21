/*
 * ============================================================
 * Program  : Game 15 - Safe Code Guess
 * Language : C
 * Author   : Shriya Dalvi
 * Objective: Guess a three-digit safe code.
 * ============================================================
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int secret, guess;

    printf("============================================\n");
    printf("  Game 15: Safe Code Guess (C)\n");
    printf("  Author : Shriya Dalvi\n");
    printf("============================================\n\n");

    srand((unsigned)time(NULL));
    secret = rand() % 900 + 100;

    printf("Enter 3-digit code: ");
    scanf("%d", &guess);

    if (guess == secret) {
        puts("Safe unlocked!");
    } else {
        printf("Access denied. Code: %d\n", secret);
    }

    printf("\n--- Completed by Shriya Dalvi ---\n");
    return 0;
}
