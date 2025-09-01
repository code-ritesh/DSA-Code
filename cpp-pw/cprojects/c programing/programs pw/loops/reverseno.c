#include <stdio.h>

int main() {
    int rnumber = 0, number, originalNumber;

    // Input the number
    printf("Enter an integer: ");
    scanf("%d", &number);

    // originalNumber = number;

    // Reverse the number
    while (number > 0) {
        rnumber = rnumber * 10;
        rnumber = rnumber + (number % 10);
        number = number / 10;
    }

    // Print the reversed number
    printf("Reversed number: %d\n", rnumber);

    // // Calculate and print the sum
    // int sum;
    // sum = originalNumber + rnumber;
    // printf("Sum is %d\n", sum);

    return 0;
}


