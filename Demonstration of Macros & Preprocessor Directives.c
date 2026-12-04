#include <stdio.h>

#define PI 3.14159
#define CIRCLE_AREA(r) (PI * (r) * (r))

int main() {
    float radius = 5.0;
    /* Macro CIRCLE_AREA(radius) expands to (3.14159 * (radius) * (radius)) */
    float area = CIRCLE_AREA(radius);

    printf("Constant PI = %.5f\n", PI);
    printf("Radius = %.2f\n", radius);
    printf("Area of Circle = %.2f\n", area);
    return 0;
}
