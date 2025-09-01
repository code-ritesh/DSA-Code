// #include <stdio.h>

// int min(int a, int b) {
//     return (a < b) ? a : b;
// }

// int gcd(int a, int b) {
//     int hcf ;  // 
//     for (int i = 1; i <= min(a, b); i++) {
//         if (a % i == 0 && b % i == 0) {
//             hcf = i;
//         }
//     }
//     return hcf;
// }

// int main(int argc, char const *argv[]) {
//     int a, b;
//     printf("Enter a: ");
//     scanf("%d", &a);

//     printf("Enter b: ");
//     scanf("%d", &b);

//     int hcf = gcd(a, b);
//     printf("The GCD of %d and %d is %d\n", a, b, hcf);
//     return 0;
// }


#include <stdio.h>

int min(int a, int b) {
    return (a < b) ? a : b;
}

int gcd(int a, int b) {
    int hcf ;  // Initialize hcf to 1
    for (int i = min(a, b); i >= 1; i--) {
        if (a % i == 0 && b % i == 0) {
            hcf = i;
            break;
        }
    }
    return hcf;
}

int main(int argc, char const *argv[]) {
    int a, b;
    printf("Enter a: ");
    scanf("%d", &a);

    printf("Enter b: ");
    scanf("%d", &b);

    int hcf = gcd(a, b);
    printf("The GCD of %d and %d is %d\n", a, b, hcf);
    return 0;
}
