#include <stdio.h>

struct Student {
    int rollNo;
    char name[40];
    float cgpa;
};

int main() {
    struct Student students[3] = {
        {2610990015, "Mehakpreet Kaur", 9.45},
        {2610990016, "Aarav Sharma", 8.85},
        {2610990017, "Diya Verma", 9.12}
    };

    printf("%-14s %-20s %-6s\n", "Roll No", "Student Name", "CGPA");
    printf("------------------------------------------\n");
    for (int i = 0; i < 3; i++) {
        printf("%-14d %-20s %.2f\n",
               students[i].rollNo, students[i].name, students[i].cgpa);
    }
    return 0;
}
