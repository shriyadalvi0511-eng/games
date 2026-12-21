/*
 * ============================================================
 * Program  : Game 22 - Budget Heist Decision
 * Language : C
 * Author   : Shriya Dalvi
 * Objective: Choose equipment without exceeding a virtual budget.
 * ============================================================
 */

#include <stdio.h>

int main(void) {
    int coins = 100, choice, cost;

    printf("============================================\n");
    printf("  Game 22: Budget Heist Decision (C)\n");
    printf("  Author : Shriya Dalvi\n");
    printf("============================================\n\n");

    printf("Coins 100: 1 Rope 20, 2 Map 35, 3 Tools 50: ");
    scanf("%d", &choice);

    if (choice == 1) {
        cost = 20;
    } else if (choice == 2) {
        cost = 35;
    } else if (choice == 3) {
        cost = 50;
    } else {
        puts("Invalid");
        printf("\n--- Completed by Shriya Dalvi ---\n");
        return 0;
    }

    coins -= cost;
    printf("Remaining coins: %d\n", coins);
    puts("Mission can continue!");

    printf("\n--- Completed by Shriya Dalvi ---\n");
    return 0;
}
