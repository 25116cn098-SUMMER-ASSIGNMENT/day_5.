#include <stdio.h>
#include <stdlib.h>

// Function to print factors of a number
void printFactors(int n) {
    // Handle negative numbers by converting to positive
    int num = abs(n);

    if (num == 0) {
        printf("Every non-zero integer is a factor of 0.\n");
        return;
    }

    printf("Factors of %d are: ", n);
    for (int i = 1; i <= num; i++) {
        if (num % i == 0) {
            printf("%d ", i);
        }
    }
    printf("\n");
}

int main() {
    int number;

    printf("Enter an integer: ");
    // Validate input
    if (scanf("%d", &number) != 1) {
        printf("Invalid input. Please enter an integer.\n");
        return 1;
    }

    printFactors(number);

    return 0;
}
