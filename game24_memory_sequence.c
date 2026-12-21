/*
 * ============================================================
 * Program  : Game 24 - Memory Sequence
 * Language : C
 * Author   : Shriya Dalvi
 * Objective: Memorise and repeat a digit sequence.
 * ============================================================
 */

#include <stdio.h>
#include <string.h>

int main(void) {
    char ans[20];
    const char seq[] = "5831";

    printf("============================================\n");
    printf("  Game 24: Memory Sequence (C)\n");
    printf("  Author : Shriya Dalvi\n");
    printf("============================================\n\n");

    printf("Memorise: %s\nEnter sequence: ", seq);
    scanf("%19s", ans);

    puts(strcmp(ans, seq) == 0 ? "Excellent memory!" : "Sequence mismatch");

    printf("\n--- Completed by Shriya Dalvi ---\n");
    return 0;
}
