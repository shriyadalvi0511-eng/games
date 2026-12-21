/*
 * ============================================================
 * Program  : Game 06 - Multiplication Table Race
 * Language : C
 * Author   : Shriya Dalvi
 * Objective: Answer a multiplication question.
 * ============================================================
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int n, m, ans;

    printf("============================================\n");
    printf("  Game 06: Multiplication Table Race (C)\n");
    printf("  Author : Shriya Dalvi\n");
    printf("============================================\n\n");

    srand((unsigned)time(NULL));
    printf("Choose table: ");
    scanf("%d", &n);

    m = rand() % 10 + 1;
    printf("%d x %d = ", n, m);
    scanf("%d", &ans);

    if (ans == n * m) {
        puts("Correct!");
    } else {
        printf("Answer: %d\n", n * m);
    }

    printf("\n--- Completed by Shriya Dalvi ---\n");
    return 0;
}
