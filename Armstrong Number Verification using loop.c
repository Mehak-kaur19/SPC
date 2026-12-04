#include <stdio.h>
#include <math.h>

int main() {
    int num, temp, digits = 0, remainder;
    double sum = 0.0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    // Count number of digits using for loop
    for (temp = num; temp != 0; temp /= 10) {
        digits++;
    }

    // Compute sum of digits raised to power 'digits'
    for (temp = num; temp != 0; temp /= 10) {
        remainder = temp % 10;
        sum += pow(remainder, digits);
    }

    if ((int)sum == num && num >= 0) {
        printf("%d is an Armstrong number.\n", num);
    } else {
        printf("%d is NOT an Armstrong number.\n", num);
    }
    return 0;
}
