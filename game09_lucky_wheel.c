/*
 * ============================================================
 * Program  : Game 09 - Lucky Wheel
 * Language : C
 * Author   : Shriya Dalvi
 * Objective: Match your selected number with the wheel result.
 * ============================================================
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int pick, spin;

    printf("============================================\n");
    printf("  Game 09: Lucky Wheel (C)\n");
    printf("  Author : Shriya Dalvi\n");
    printf("============================================\n\n");

    srand((unsigned)time(NULL));
    printf("Pick 1-10: ");
    scanf("%d", &pick);

    spin = rand() % 10 + 1;
    printf("Wheel: %d\n", spin);
    puts(pick == spin ? "Jackpot!" : "No match");

    printf("\n--- Completed by Shriya Dalvi ---\n");
    return 0;
}
