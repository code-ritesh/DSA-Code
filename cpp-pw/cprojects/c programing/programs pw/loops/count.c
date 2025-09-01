#include <stdio.h>

int main() {
    int number, count = 0;

    // Input the number
    printf("Enter an integer: ");
    scanf("%d", &number);

    // Count the digits
    while (number != 0) {
        number = number / 10;
        count++;
    }

    // Print the count of digits
    printf("Number of digits: %d\n", count);

    return 0;
}
