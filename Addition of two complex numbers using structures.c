#include <stdio.h>

typedef struct {
    float real;
    float imag;
} Complex;

Complex addComplex(Complex c1, Complex c2) {
    Complex result;
    result.real = c1.real + c2.real;
    result.imag = c1.imag + c2.imag;
    return result;
}

int main() {
    Complex num1 = {3.5, 4.2};
    Complex num2 = {2.1, -1.7};
    Complex sum = addComplex(num1, num2);

    printf("Complex 1 : %.2f + %.2fi\n", num1.real, num1.imag);
    printf("Complex 2 : %.2f + (%.2f)i\n", num2.real, num2.imag);
    printf("Sum       : %.2f + %.2fi\n", sum.real, sum.imag);
    return 0;
}
