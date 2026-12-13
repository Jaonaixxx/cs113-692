#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define scanf "You should not use scanf in this exercise"

int main() {
    char line[100];
    int size, pep, cheese, mush;
    double diameter = 0.0;
    double extracost = 0.0;

    printf("Welcome to My Pizza Shop!!\n");
    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    printf("Enter pizza size (1=s, 2=m, or 3=l): ");
    fgets(line, sizeof(line), stdin);
    size = atoi(line);

    printf("Extra pepperoni? (1=yes, 0=no): ");
    fgets(line, sizeof(line), stdin);
    pep = atoi(line);

    printf("Extra cheese? (1=yes, 0=no): ");
    fgets(line, sizeof(line), stdin);
    cheese = atoi(line);

    printf("Extra mushroom? (1=yes, 0=no): ");
    fgets(line, sizeof(line), stdin);
    mush = atoi(line);

    if (size == 1) {
        diameter = 10.0;
    } else if (size == 2) {
        diameter = 16.0;
    } else if (size == 3) {
        diameter = 20.0;
    }

    if (pep == 1) {
        extracost += 0.5;
    }
    if (cheese == 1) {
        extracost += 0.25;
    }
    if (mush == 1) {
        extracost += 0.30;
    }

    double area = M_PI * (diameter * diameter) / 4.0;
    double cost = 5.0 + (2.0 * area) + (extracost * area);
    double price = 1.5 * cost;

    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("Your order costs %.2f baht.\n", price);
    printf("Thank you.\n");

    return 0;
}