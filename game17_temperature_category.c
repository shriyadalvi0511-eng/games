/*
 * ============================================================
 * Program  : Game 17 - Temperature Category
 * Language : C
 * Author   : Shriya Dalvi
 * Objective: Guess whether a temperature is cold, moderate or hot.
 * ============================================================
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int t, p, correct;

    printf("============================================\n");
    printf("  Game 17: Temperature Category (C)\n");
    printf("  Author : Shriya Dalvi\n");
    printf("============================================\n\n");

    srand((unsigned)time(NULL));
    t = rand() % 41;
    correct = t < 15 ? 1 : (t <= 30 ? 2 : 3);

    printf("%d C: 1 Cold 2 Moderate 3 Hot: ", t);
    scanf("%d", &p);

    puts(p == correct ? "Correct forecast!" : "Incorrect forecast!");

    printf("\n--- Completed by Shriya Dalvi ---\n");
    return 0;
}
