/*
 * ============================================================
 * Program  : Game 19 - Tic-Tac-Toe Board Move
 * Language : C
 * Author   : Shriya Dalvi
 * Objective: Place X on a selected cell of a 3-by-3 board.
 * ============================================================
 */

#include <stdio.h>

int main(void) {
    char b[9] = {'1', '2', '3', '4', '5', '6', '7', '8', '9'};
    int p;

    printf("============================================\n");
    printf("  Game 19: Tic-Tac-Toe Board Move (C)\n");
    printf("  Author : Shriya Dalvi\n");
    printf("============================================\n\n");

    printf("%c|%c|%c\n%c|%c|%c\n%c|%c|%c\n",
           b[0], b[1], b[2],
           b[3], b[4], b[5],
           b[6], b[7], b[8]);

    printf("Choose position 1-9: ");
    scanf("%d", &p);

    if (p < 1 || p > 9 || b[p - 1] == 'X') {
        puts("Invalid move");
    } else {
        b[p - 1] = 'X';
    }

    printf("%c|%c|%c\n%c|%c|%c\n%c|%c|%c\n",
           b[0], b[1], b[2],
           b[3], b[4], b[5],
           b[6], b[7], b[8]);

    printf("\n--- Completed by Shriya Dalvi ---\n");
    return 0;
}
