/*
 * ============================================================
 * Program  : Game 14 - Treasure Door
 * Language : C
 * Author   : Shriya Dalvi
 * Objective: Choose one of three doors to find treasure.
 * ============================================================
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int door, treasure;

    printf("============================================\n");
    printf("  Game 14: Treasure Door (C)\n");
    printf("  Author : Shriya Dalvi\n");
    printf("============================================\n\n");

    srand((unsigned)time(NULL));
    treasure = rand() % 3 + 1;

    printf("Choose door 1, 2 or 3: ");
    scanf("%d", &door);

    if (door == treasure) {
        puts("Treasure found!");
    } else {
        printf("Empty room. Treasure was in door %d\n", treasure);
    }

    printf("\n--- Completed by Shriya Dalvi ---\n");
    return 0;
}
