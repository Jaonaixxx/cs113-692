#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main() {
    char line[100];
    double salary;
    double tax = 0.0;

    fgets(line, sizeof(line), stdin);
    salary = atof(line);

    if (salary < 0) {
        printf("Error: Salary must be greater or equal to 0\n");
    } else if (salary <= 300000) {
        tax = salary * 0.05;
        printf("%.2f\n", tax);
    } else {
        tax = (300000 * 0.05) + ((salary - 300000) * 0.10);
        printf("%.2f\n", tax);
    }

    return 0;
}