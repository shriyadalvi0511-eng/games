/*
 * ============================================================
 * Program  : Game 05 - Quick Addition Challenge
 * Language : C
 * Author   : Shriya Dalvi
 * Objective: Solve a random addition question.
 * ============================================================
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int a, b, ans;

    printf("============================================\n");
    printf("  Game 05: Quick Addition Challenge (C)\n");
    printf("  Author : Shriya Dalvi\n");
    printf("============================================\n\n");

    srand((unsigned)time(NULL));
    a = rand() % 50 + 1;
    b = rand() % 50 + 1;

    printf("%d + %d = ", a, b);
    scanf("%d", &ans);

    if (ans == a + b) {
        puts("Correct!");
    } else {
        printf("Incorrect. Answer = %d\n", a + b);
    }

    printf("\n--- Completed by Shriya Dalvi ---\n");
    return 0;
}
