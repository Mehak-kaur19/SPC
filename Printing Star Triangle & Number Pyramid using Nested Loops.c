#include <stdio.h>

int main() {
    int rows = 5, i, j, space;

    printf("Pattern (a): Right-Angled Star Triangle\n");
    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    printf("\nPattern (b): Centered Number Pyramid\n");
    for (i = 1; i <= rows; i++) {
        for (space = 1; space <= rows - i; space++) {
            printf("  ");
        }
        for (j = 1; j <= (2 * i - 1); j++) {
            printf("%d ", i);
        }
        printf("\n");
    }
    return 0;
}
