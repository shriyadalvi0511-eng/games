/*
 * ============================================================
 * Program  : Game 11 - Word Length Guess
 * Language : C
 * Author   : Shriya Dalvi
 * Objective: Guess the length of a secret word.
 * ============================================================
 */

#include <stdio.h>
#include <string.h>

int main(void) {
    char word[] = "computer";
    int g, n = (int)strlen(word);

    printf("============================================\n");
    printf("  Game 11: Word Length Guess (C)\n");
    printf("  Author : Shriya Dalvi\n");
    printf("============================================\n\n");

    printf("Guess the word length: ");
    scanf("%d", &g);

    printf("Word: %s\n", word);
    puts(g == n ? "Correct!" : "Incorrect!");

    printf("\n--- Completed by Shriya Dalvi ---\n");
    return 0;
}
