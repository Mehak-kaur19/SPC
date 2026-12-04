#include <stdio.h>

// (a) Factorial function
unsigned long long factorial(int n) {
    unsigned long long fact = 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

// (b) Prime check function
int checkPrime(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

// (c) Swap function using call by reference
void swapNumbers(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int n = 6, p = 29, a = 15, b = 40;

    printf("(a) Factorial of %d = %llu\n", n, factorial(n));
    printf("(b) Is %d Prime? %s\n", p, checkPrime(p) ? "Yes" : "No");

    printf("(c) Before Swap: a = %d, b = %d\n", a, b);
    swapNumbers(&a, &b);
    printf("    After Swap : a = %d, b = %d\n", a, b);
    return 0;
}
