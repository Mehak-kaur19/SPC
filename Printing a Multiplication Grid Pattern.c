#include <stdio.h>

int main() {
    int i, j;

    printf("6x6 Multiplication Grid Pattern:\n");
    for (i = 1; i <= 6; i++) {
        for (j = 1; j <= 6; j++) {
            printf("%-4d", i * j);
        }
        printf("\n");
    }
    return 0;
}
