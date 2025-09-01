// #include <stdio.h>

// int main() {
//     int n;

//     // Input the number of rows
//     printf("Enter the number of rows: ");
//     scanf("%d", &n);

//     int nsp = 1;
//     int nst = n;

//     // Print the first row
//     for (int i = 1; i <= 2 * n + 1; i++) {
//         printf("*");
//     }
//     printf("\n");

//     // Print the remaining rows
//     for (int i = 1; i <= n; i++) {
//         // Print stars
//         for (int j = 1; j <= nst; j++) {
//             printf("*");
//         }

//         // Print spaces
//         for (int k = 1; k <= nsp; k++) {
//             printf(" ");
//         }

//         // Print stars again
//         for (int j = 1; j <= nst; j++) {
//             printf("*");
//         }

//         nst--;
//         nsp = nsp + 2;

//         printf("\n");
//     }

//     return 0;
// }



// alphABET code numbe r code
// #include <stdio.h>

// int main() {
//     int n;

//     // Input the number of rows
//     printf("Enter the number of rows: ");
//     scanf("%d", &n);

//     int nsp = 1;
//     int nst = n;

//     // Print the first row
//     for (int i = 1; i <= 2 * n + 1; i++) {
//         printf("%d",i);
//     }
//     printf("\n");

//     // Print the remaining rows
//     for (int i = 1; i <= n; i++) {
//         int a = 1;
//         // Print stars
//         for (int j = 1; j <= nst; j++) {
//             printf("%d",a);
//             a++;
//         }

//         // Print spaces
//         for (int k = 1; k <= nsp; k++) {
//             printf(" ");
//             a++;
//         }

//         // Print stars again
//         for (int j = 1; j <= nst; j++) {
//             printf("%d",a);
//             a++;
//         }

//         nst--;
//         nsp = nsp + 2;

//         printf("\n");
//     }

//     return 0;
// }

//alphabet codee
#include <stdio.h>

int main() {
    int n;

    // Input the number of rows
    printf("Enter the number of rows: ");
    scanf("%d", &n);

    int nsp = 1;
    int nst = n;

    // Print the first row
    for (int i = 1; i <= 2 * n + 1; i++) {
        printf("%c", 'A' + i - 1);
    }
    printf("\n");

    // Print the remaining rows
    for (int i = 1; i <= n; i++) {
        // Print stars
        for (int j = 1; j <= nst; j++) {
            printf("%c", 'A' + j - 1);
        }

        // Print spaces
        for (int k = 1; k <= nsp; k++) {
            printf(" ");
        }

        // Print stars again
        for (int j = 1; j <= nst; j++) {
            printf("%c", 'A' + j - 1);
        }

        nst--;
        nsp = nsp + 2;

        printf("\n");
    }

    return 0;
}

