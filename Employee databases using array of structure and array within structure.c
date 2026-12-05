#include <stdio.h>

struct Employee {
    int empId;
    char name[30];
    float quarterlyScores[4]; // Array within structure
};

int main() {
    struct Employee emp[5] = {
        {101, "Rohan Verma",   {85.0, 88.5, 90.0, 92.0}},
        {102, "Simran Kaur",   {91.0, 89.5, 94.0, 95.5}},
        {103, "Kabir Mehta",   {78.0, 80.5, 82.0, 84.0}},
        {104, "Ananya Gupta",  {88.0, 90.0, 89.5, 91.5}},
        {105, "Vikram Singh",  {82.5, 84.0, 86.5, 88.0}}
    };

    printf("%-6s %-16s %-26s %-8s\n", "ID", "Employee Name", "Quarterly Scores", "Avg");
    printf("------------------------------------------------------------\n");

    for (int i = 0; i < 5; i++) {
        float sum = 0;
        for (int q = 0; q < 4; q++) sum += emp[i].quarterlyScores[q];

        printf("%-6d %-16s [%.0f, %.0f, %.0f, %.0f]           %.2f\n",
               emp[i].empId, emp[i].name,
               emp[i].quarterlyScores[0], emp[i].quarterlyScores[1],
               emp[i].quarterlyScores[2], emp[i].quarterlyScores[3],
               sum / 4.0);
    }
    return 0;
}
