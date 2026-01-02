#include <stdio.h>

#define MAX_ITEMS 100

int main() {
    float totalBudget, totalExpense = 0;
    float cost[MAX_ITEMS];          // array of costs
    char name[MAX_ITEMS][50];       // array of names (each name max 49 chars)
    int count = 0;
    int choice;

    printf("===== Event Planner Budget Tracker =====\n");
    printf("Enter total event budget: ");
    scanf("%f", &totalBudget);

    while (1) {
        printf("\n----- MENU -----\n");
        printf("1. Add an Expense\n");
        printf("2. View Expense List\n");
        printf("3. View Budget Summary\n");
        printf("4. Exit\n");
        printf("Choose an option: ");
        scanf("%d", &choice);

        if (choice == 1) {
            if (count < MAX_ITEMS) {
                printf("Enter expense name (no spaces): ");
                scanf("%s", name[count]);  // read name (1 word)

                printf("Enter expense cost: ");
                scanf("%f", &cost[count]); // read cost

                totalExpense += cost[count];  // add cost
                count++;  // increase count

                printf("Expense added!\n");
            } else {
                printf("Expense list is full!\n");
            }
        }

        else if (choice == 2) {
            printf("\n--- Expense List ---\n");

            if (count == 0) {
                printf("No expenses added yet.\n");
            } else {
                for (int i = 0; i < count; i++) {
                    printf("%d. %s - $%.2f\n", i + 1, name[i], cost[i]);
                }
            }
        }

        else if (choice == 3) {
            printf("\n--- Budget Summary ---\n");
            printf("Total Budget: $%.2f\n", totalBudget);
            printf("Total Expenses: $%.2f\n", totalExpense);
            printf("Remaining Budget: $%.2f\n", totalBudget - totalExpense);

            if (totalExpense > totalBudget) {
                printf("You are OVER budget!\n");
            } else {
                printf("You are within budget.\n");
            }
        }

        else if (choice == 4) {
            printf("Exiting the program... Goodbye!\n");
            return 0;
        }

        else {
            printf("Invalid option. Try again.\n");
        }
    }
}
