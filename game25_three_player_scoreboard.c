/*
 * ============================================================
 * Program  : Game 25 - Three-Player Scoreboard
 * Language : C
 * Author   : Shriya Dalvi
 * Objective: Find the player with the highest score.
 * ============================================================
 */

#include <stdio.h>

int main(void) {
    int s[3], i, best = 0;

    printf("============================================\n");
    printf("  Game 25: Three-Player Scoreboard (C)\n");
    printf("  Author : Shriya Dalvi\n");
    printf("============================================\n\n");

    for (i = 0; i < 3; i++) {
        printf("Player %d score: ", i + 1);
        scanf("%d", &s[i]);
        if (s[i] > s[best]) {
            best = i;
        }
    }

    printf("Winner: Player %d with %d points\n", best + 1, s[best]);
    printf("\n--- Completed by Shriya Dalvi ---\n");
    return 0;
}
