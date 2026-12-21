/*
 * ============================================================
 * Program  : Game 13 - Reaction Key Test
 * Language : C
 * Author   : Shriya Dalvi
 * Objective: Respond to a displayed key prompt.
 * ============================================================
 */

#include <stdio.h>

int main(void) {
    char key;

    printf("============================================\n");
    printf("  Game 13: Reaction Key Test (C)\n");
    printf("  Author : Shriya Dalvi\n");
    printf("============================================\n\n");

    puts("REACTION TEST: Type G and press Enter.");
    scanf(" %c", &key);

    puts((key == 'G' || key == 'g') ? "Good response!" : "Wrong key. Try again.");

    printf("\n--- Completed by Shriya Dalvi ---\n");
    return 0;
}
