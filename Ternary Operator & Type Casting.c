#include <stdio.h>

int main() {
    int n1, n2, n3, max;
    printf("Enter three integers: ");
    scanf("%d %d %d", &n1, &n2, &n3);

    // Nested ternary operator to find maximum
    max = (n1 > n2) ? ((n1 > n3) ? n1 : n3) : ((n2 > n3) ? n2 : n3);
    printf("Maximum of %d, %d, and %d is: %d\n\n", n1, n2, n3, max);

    // Type casting demonstrations
    int num = 7, den = 2;
    float exactDiv = (float)num / den; // Explicit int -> float
    int truncated = (int)9.87f;        // Explicit float -> int
    char letter = 'A';
    int asciiVal = (int)letter;        // char -> int (ASCII)
    char nextChar = (char)(asciiVal + 2);

    printf("--- Type Casting Results ---\n");
    printf("Explicit (float)7 / 2  = %.2f\n", exactDiv);
    printf("Explicit (int)9.87f    = %d\n", truncated);
    printf("Char '%c' to int ASCII  = %d\n", letter, asciiVal);
    printf("ASCII %d back to char  = '%c'\n", asciiVal + 2, nextChar);
    return 0;
}
