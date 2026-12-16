#include <stdio.h>

int main() {
    int fact = 1, choice, i, n, count = 0;

    while (1) {
        printf("\n--- MENU ---\n");
        printf("1. Factorial of a number\n");
        printf("2. Prime or Not\n");
        printf("3. Odd or Even\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter a number: ");
                scanf("%d", &n);
                fact = 1;
                for (i = n; i >= 1; i = i - 1) {
                    fact = fact * i;
                }
                printf("Factorial = %d\n", fact);
                break;

            case 2:
                printf("Enter a number: ");
                scanf("%d", &n);
                count = 0;
                if (n <= 1) {
                    printf("Not a prime number (enter a number > 1)\n");
                } else {
                    for (i = 1; i <= n; i = i + 1) {
                        if (n % i == 0) {
                            count = count + 1;
                        }
                    }
                    if (count == 2) {
                        printf("This is a prime number\n");
                    } else {
                        printf("Not a prime number\n");
                    }
                }
                break;

            case 3:
                printf("Enter a number: ");
                scanf("%d", &n);
                if (n % 2 == 0) {
                    printf("This is an even number\n");
                } else {
                    printf("This is an odd number\n");
                }
                break;

            case 4:
                printf("Exiting program...\n");
                return 0;

            default:
                printf("Invalid choice! Please select 1 to 4.\n");
        }
    }

    return 0;
}
