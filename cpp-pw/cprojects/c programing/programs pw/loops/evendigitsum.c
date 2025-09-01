#include <stdio.h>

int main() {
    int number, digit, sum = 0;

    // Input the number
    printf("Enter an integer: ");
    scanf("%d", &number);

    // Iterate through each digit
    while (number > 0) {
        // Extract the last digit
        digit = number % 10;

        
        if (digit % 2 == 0) {
            
            sum += digit;
        }

        
        number /= 10;
    }

    
    printf("Sum of even digits: %d\n", sum);

    return 0;
}
