/*
 * ============================================================
 * Program  : Game 01 - Secret Number Guessing
 * Language : C
 * Author   : Shriya Dalvi
 * Objective: Guess a random number from 1 to 20.
 * ============================================================
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int target, guess, tries = 0;

    printf("============================================\n");
    printf("  Game 01: Secret Number Guessing (C)\n");
    printf("  Author : Shriya Dalvi\n");
    printf("============================================\n\n");

    srand((unsigned)time(NULL));
    target = rand() % 20 + 1;
    puts("Guess a number from 1 to 20");

    do {
        printf("Guess: ");
        scanf("%d", &guess);
        tries++;

        if (guess < target) {
            puts("Too low");
        } else if (guess > target) {
            puts("Too high");
        }
    } while (guess != target);

    printf("Correct in %d attempts!\n", tries);
    printf("\n--- Completed by Shriya Dalvi ---\n");
    return 0;
}
