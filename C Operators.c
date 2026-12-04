#include <stdio.h>

int main() {
    int a = 12, b = 5;

    printf("Initial values: a = %d, b = %d\n\n", a, b);

    // 1. Arithmetic Operators
    printf("[Arithmetic] a+b=%d, a-b=%d, a*b=%d, a/b=%d, a%%b=%d\n",
           a + b, a - b, a * b, a / b, a % b);

    // 2. Relational Operators
    printf("[Relational] a>b: %d, a==b: %d, a!=b: %d\n", a > b, a == b, a != b);

    // 3. Logical Operators
    printf("[Logical]    (a>10 && b<10): %d, (a<5 || b==5): %d, !(a==b): %d\n",
           (a > 10 && b < 10), (a < 5 || b == 5), !(a == b));

    // 4. Assignment Operators
    int c = a;
    c += b;
    printf("[Assignment] c = a; c += b -> c = %d\n", c);

    // 5. Increment / Decrement Operators
    printf("[Unary]      ++a = %d, b-- = %d (b is now %d)\n", ++a, b--, b);

    // 6. Bitwise Operators (using x=6 (0110) and y=3 (0011))
    int x = 6, y = 3;
    printf("[Bitwise]    6&3=%d, 6|3=%d, 6^3=%d, 6<<1=%d, 6>>1=%d\n",
           x & y, x | y, x ^ y, x << 1, x >> 1);

    return 0;
}
