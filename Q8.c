#include <stdio.h>
int main() {
    char categories[3][20] = {"Appetizers","Main Course","Desserts"};

    char items[3][3][30] = {
        {"Spring Rolls", "Garlic Bread", "Bruschetta"},
        {"Grilled Chicken", "Pasta Alfredo", "Steak"},
        {"Ice Cream", "Cheesecake", "Brownie"}};

    float price[3][3] = {
        {5.99, 3.49, 4.25}, 
        {12.99, 10.50, 18.75},
        {3.99, 4.50, 3.75}};

    printf("====== RESTAURANT MENU ======\n\n");

    for (int i = 0; i < 3; i++) {
        printf("\t%s\t\n", categories[i]);
        for (int j = 0; j < 3; j++) {
            printf("%-20s  $%.2f\n", items[i][j], price[i][j]);
        }
        printf("\n");
    }

    printf("======Items Under $10======\n");

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (price[i][j] < 10) {
                printf("%-20s  $%.2f  %s\n", items[i][j], price[i][j], categories[i]);
            }
        }
    }

    return 0;
}
