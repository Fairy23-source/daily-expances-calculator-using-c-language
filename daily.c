#include <stdio.h>
#include<stdlib.h>

struct Expense {
    char name[50];
    float amount;
};

void addExpense() {
    FILE *fp = fopen("expenses.txt", "a");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return;
    }

    struct Expense e;
    printf("Enter expense name: ");
    scanf("%s", e.name);
    printf("Enter amount: ");
    scanf("%f", &e.amount);

    fprintf(fp, "%s %.2f\n", e.name, e.amount);
    fclose(fp);

    printf("Expense added successfully!\n");
}

void viewExpenses() {
    FILE *fp = fopen("expenses.txt", "r");
    if (fp == NULL) {
        printf("No expenses found!\n");
        return;
    }

    struct Expense e;
    float total = 0;
    printf("\nYour Expenses:\n");
    printf("----------------------------\n");
    while (fscanf(fp, "%s %f", e.name, &e.amount) != EOF) {
        printf("%-15s : %.2f\n", e.name, e.amount);
        total += e.amount;
    }
    printf("----------------------------\n");
    printf("Total Spent     : %.2f\n\n", total);

    fclose(fp);
}

int main() {
    int choice;

    while (1) {
        printf("\n=== PERSONAL EXPENSE TRACKER ===\n");
        printf("1. Add Expense\n");
        printf("2. View Expenses\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addExpense(); break;
            case 2: viewExpenses(); break;
            case 3: printf("Goodbye!\n"); exit(0);
            default: printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}
