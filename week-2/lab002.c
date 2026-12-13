#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"
int main() {
    char line[100];
    int sticker;
    double price;

    fgets(line, sizeof(line), stdin);
    sticker = atoi(line);

    fgets(line, sizeof(line), stdin);
    price = atof(line);

    int discount = 0;
    int used_sticker = 0;

    if (sticker >= 9) {
        discount = 40;
        used_sticker = 9;
    } else if (sticker >= 6) {
        discount = 30;
        used_sticker = 6;
    } else if (sticker >= 3) {
        discount = 20;
        used_sticker = 3;
    } else if (sticker >= 2) {
        discount = 15;
        used_sticker = 2;
    } else if (sticker >= 1) {
        discount = 10;
        used_sticker = 1;
    } else {
        discount = 0;
        used_sticker = 0;
    }

    double net_price = price - (price * discount / 100.0);
    int left_sticker = sticker - used_sticker;

    printf("You get %d percents discount.\n", discount);
    printf("Total amount due is %.2f Baht.\n", net_price);
    printf("And you have %d stickers left.\n", left_sticker);

    return 0;
}