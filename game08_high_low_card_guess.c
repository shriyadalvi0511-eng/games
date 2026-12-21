/*
 * ============================================================
 * Program  : Game 08 - High-Low Card Guess
 * Language : C
 * Author   : Shriya Dalvi
 * Objective: Predict whether the next card value is higher or lower.
 * ============================================================
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int a, b, p;

    printf("============================================\n");
    printf("  Game 08: High-Low Card Guess (C)\n");
    printf("  Author : Shriya Dalvi\n");
    printf("============================================\n\n");

    srand((unsigned)time(NULL));
    a = rand() % 13 + 1;
    b = rand() % 13 + 1;

    printf("Card %d. 1 Higher, 2 Lower: ", a);
    scanf("%d", &p);

    printf("Next card: %d\n", b);

    if (a == b) {
        puts("Tie");
    } else if ((p == 1 && b > a) || (p == 2 && b < a)) {
        puts("You win");
    } else {
        puts("You lose");
    }

    printf("\n--- Completed by Shriya Dalvi ---\n");
    return 0;
}
