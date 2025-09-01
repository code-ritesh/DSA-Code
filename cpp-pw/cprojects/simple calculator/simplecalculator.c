#include <stdio.h>
#include <math.h>

double division(double, double);
double modulus(double, double);

int main() {
    printf("Welcome to Simple Calculator\n");
    int choice;
    double a, b, result;

    do {
        printf("\nChoose your option:\n");
        printf("1. Add\n");
        printf("2. Subtract\n");
        printf("3. Product\n");
        printf("4. Divide\n");
        printf("5. Modulus\n");
        printf("6. Power\n");
        printf("7. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice < 1 || choice > 7) {
            printf("Invalid Choice\n");
            continue;
        }

        if (choice == 7)
            break;

        printf("Enter your first and second number: ");
        scanf("%lf %lf", &a, &b);

        switch (choice) {
            case 1:
                result = a + b;
                break;
            case 2:
                result = a - b;
                break;
            case 3:
                result = a * b;
                break;
            case 4:
                result = division(a, b);
                break;
            case 5:
                result = modulus(a, b);
                break;
            case 6:
                result = pow(a, b);
                break;
        }

        if (!isnan(result))
            printf("The result of the operation is %.2lf\n", result);

    } while (choice != 7);

    return 0;
}

double division(double a, double b) {
    if (b == 0) {
        fprintf(stderr, "Invalid argument for division\n");
        return NAN;
    } else {
        return a / b;
    }
}

double modulus(double a, double b) {
    if (b == 0) {
        fprintf(stderr, "Invalid argument for modulus\n");
        return NAN;
    } else {
        return fmod(a, b);
    }
}

