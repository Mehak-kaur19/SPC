#include <stdio.h>

int main() {
    // (a) First 10 Fibonacci numbers
    int a = 0, b = 1, next;
    printf("(a) First 10 Fibonacci Numbers: ");
    for (int i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n\n");

    // (b) Sum of even numbers till N
    int N = 20, evenSum = 0;
    for (int i = 2; i <= N; i += 2) {
        evenSum += i;
    }
    printf("(b) Sum of even numbers from 1 to %d = %d\n\n", N, evenSum);

    // (c) Demonstration of continue, break, and goto
    printf("(c) Loop Jump Statements (skipping 3, breaking at 7, goto exit):\n    ");
    for (int i = 1; i <= 10; i++) {
        if (i == 3) {
            continue; // Skip 3
        }
        if (i == 7) {
            goto loop_exit; // Jump to label when i reaches 7
        }
        printf("%d ", i);
    }

loop_exit:
    printf("\n    Exited loop via goto at i = 7.\n");
    return 0;
}
