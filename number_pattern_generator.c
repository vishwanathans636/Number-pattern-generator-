/*
 * Number Pattern Generator using Loops
 * Course: 26GE005 - Problem Solving Using C
 * Concept: Nested for loops
 */

#include <stdio.h>

int main(void)
{
    int rows, i, j;

    printf("NUMBER PATTERN GENERATOR\n");
    printf("Enter the number of rows (1 to 20): ");

    if (scanf("%d", &rows) != 1) {
        printf("Invalid input. Please enter an integer.\n");
        return 1;
    }

    if (rows < 1 || rows > 20) {
        printf("Invalid number of rows. Enter a value from 1 to 20.\n");
        return 0;
    }

    printf("\nGenerated Number Pattern:\n");

    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= i; j++) {
            printf("%d ", j);
        }
        printf("\n");
    }

    return 0;
}
