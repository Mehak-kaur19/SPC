#include <stdio.h>

int main() {
    int num, temp, digitCount = 0;
    long long reversed = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    temp = (num < 0) ? -num : num;

    if (temp == 0) {
        digitCount = 1;
    } else {
        while (temp > 0) {
            int rem = temp % 10;
            reversed = reversed * 10 + rem;
            digitCount++;
            temp /= 10;
        }
    }

    if (num < 0) reversed = -reversed;

    printf("Number of digits : %d\n", digitCount);
    printf("Reversed number  : %lld\n", reversed);
    return 0;
}
