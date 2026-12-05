#include <stdio.h>

struct Distance {
    int feet;
    float inches;
};

struct Distance addDistances(struct Distance d1, struct Distance d2) {
    struct Distance res;
    res.feet = d1.feet + d2.feet;
    res.inches = d1.inches + d2.inches;

    while (res.inches >= 12.0f) {
        res.inches -= 12.0f;
        res.feet++;
    }
    return res;
}

int main() {
    struct Distance d1 = {5, 8.5};
    struct Distance d2 = {4, 7.2};
    struct Distance sum = addDistances(d1, d2);

    printf("Distance 1 : %d ft %.1f in\n", d1.feet, d1.inches);
    printf("Distance 2 : %d ft %.1f in\n", d2.feet, d2.inches);
    printf("Total Sum  : %d ft %.1f in\n", sum.feet, sum.inches);
    return 0;
}
