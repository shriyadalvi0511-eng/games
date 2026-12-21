/*
 * ============================================================
 * Program  : Game 23 - Battleship Coordinate Shot
 * Language : C
 * Author   : Shriya Dalvi
 * Objective: Try to hit a target on a 3-by-3 grid.
 * ============================================================
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int r, c, x, y;

    printf("============================================\n");
    printf("  Game 23: Battleship Coordinate Shot (C)\n");
    printf("  Author : Shriya Dalvi\n");
    printf("============================================\n\n");

    srand((unsigned)time(NULL));
    r = rand() % 3 + 1;
    c = rand() % 3 + 1;

    printf("Enter row and column 1-3: ");
    scanf("%d%d", &x, &y);

    if (x == r && y == c) {
        puts("Direct hit!");
    } else {
        printf("Miss. Target was %d,%d\n", r, c);
    }

    printf("\n--- Completed by Shriya Dalvi ---\n");
    return 0;
}
