#include <stdio.h>

#define MAX 50
#define LEN 50

// Function declaration
void displayMenu(char dishName[][LEN],
                 char category[][LEN],
                 int price[],
                 int count);

int main() {

    // Parallel arrays
    char dishName[MAX][LEN] = {
        "Siomai",
        "Pancit",
        "Coke MISMO",
        "C2",
        "Turon"
    };

    char category[MAX][LEN] = {
        "Food",
        "Food",
        "Drinks",
        "Drinks",
        "Food"
    };

    int price[MAX] = {20, 25, 25, 20, 20};

    int count = 5;
    int choice;

    do {
        printf("\n===== CANTEEN MENU SYSTEM =====\n");
        printf("1. Display Menu\n");
        printf("2. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                displayMenu(dishName, category, price, count);
                break;

            case 2:
                printf("\nThank you for using the system!\n");
                break;

            default:
                printf("\nInvalid choice! Try again.\n");
        }

    } while (choice != 2);

    return 0;
}

// Function to display menu
void displayMenu(char dishName[][LEN],
                 char category[][LEN],
                 int price[],
                 int count) {

    int i;

    printf("\n========== CANTEEN MENU ==========\n");

    for (i = 0; i < count; i++) {

        printf("%d. %-15s %-10s PHP %d\n",
               i + 1,
               dishName[i],
               category[i],
               price[i]);
    }
}
