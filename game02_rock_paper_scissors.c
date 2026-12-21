/*
 * ============================================================
 * Program  : Game 02 - Rock Paper Scissors
 * Language : C
 * Author   : Shriya Dalvi
 * Objective: Play one round against the computer.
 * ============================================================
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int u, c;
    const char *n[] = {"", "Rock", "Paper", "Scissors"};

    printf("============================================\n");
    printf("  Game 02: Rock Paper Scissors (C)\n");
    printf("  Author : Shriya Dalvi\n");
    printf("============================================\n\n");

    srand((unsigned)time(NULL));
    printf("1 Rock 2 Paper 3 Scissors: ");
    scanf("%d", &u);

    if (u < 1 || u > 3) {
        puts("Invalid");
        printf("\n--- Completed by Shriya Dalvi ---\n");
        return 0;
    }

    c = rand() % 3 + 1;
    printf("You: %s | Computer: %s\n", n[u], n[c]);

    if (u == c) {
        puts("Draw");
    } else if ((u == 1 && c == 3) || (u == 2 && c == 1) || (u == 3 && c == 2)) {
        puts("You win");
    } else {
        puts("Computer wins");
    }

    printf("\n--- Completed by Shriya Dalvi ---\n");
    return 0;
}
