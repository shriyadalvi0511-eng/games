/*
 * ============================================================
 * Program  : Game 18 - Mini Lottery
 * Language : C
 * Author   : Shriya Dalvi
 * Objective: Match a selected number with a random draw.
 * ============================================================
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int p, d;

    printf("============================================\n");
    printf("  Game 18: Mini Lottery (C)\n");
    printf("  Author : Shriya Dalvi\n");
    printf("============================================\n\n");

    srand((unsigned)time(NULL));
    printf("Pick 1-5: ");
    scanf("%d", &p);

    d = rand() % 5 + 1;
    printf("Draw: %d\n", d);
    puts(p == d ? "You win!" : "No match");

    printf("\n--- Completed by Shriya Dalvi ---\n");
    return 0;
}
