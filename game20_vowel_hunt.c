/*
 * ============================================================
 * Program  : Game 20 - Vowel Hunt
 * Language : C
 * Author   : Shriya Dalvi
 * Objective: Count vowels in a word to earn points.
 * ============================================================
 */

#include <stdio.h>
#include <ctype.h>

int main(void) {
    char w[100];
    int i, count = 0;

    printf("============================================\n");
    printf("  Game 20: Vowel Hunt (C)\n");
    printf("  Author : Shriya Dalvi\n");
    printf("============================================\n\n");

    printf("Enter word: ");
    scanf("%99s", w);

    for (i = 0; w[i] != '\0'; i++) {
        char c = (char)tolower((unsigned char)w[i]);
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
            count++;
        }
    }

    printf("Vowels: %d\n", count);
    printf("\n--- Completed by Shriya Dalvi ---\n");
    return 0;
}
