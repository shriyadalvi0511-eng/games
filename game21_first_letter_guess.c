/*
 * ============================================================
 * Program  : Game 21 - First Letter Guess
 * Language : C
 * Author   : Shriya Dalvi
 * Objective: Guess the first letter of a secret animal.
 * ============================================================
 */

#include <stdio.h>

int main(void) {
    char g;
    const char word[] = "elephant";

    printf("============================================\n");
    printf("  Game 21: First Letter Guess (C)\n");
    printf("  Author : Shriya Dalvi\n");
    printf("============================================\n\n");

    puts("Clue: A large animal with a trunk.");
    printf("First letter: ");
    scanf(" %c", &g);

    if (g == 'e' || g == 'E') {
        printf("Correct! It is %s.\n", word);
    } else {
        printf("Not correct. It is %s.\n", word);
    }

    printf("\n--- Completed by Shriya Dalvi ---\n");
    return 0;
}
