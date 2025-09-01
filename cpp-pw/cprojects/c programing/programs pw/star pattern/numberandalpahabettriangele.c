// #include <stdio.h>

// int main() {
//     int rows, i, j, num = 1;
//     char ch = 'A';

//     printf("Enter the number of rows: ");
//     scanf("%d", &rows);

//     for (i = 1; i <= rows; i++) {
//         for (j = 1; j <= i; j++) {
//             if (i % 2 == 1) {
//                 // Print numbers in odd rows
//                 printf("%d ", num);
//                 num++;
//             } else {
//                 // Print alphabets in even rows
//                 printf("%c ", ch);
//                 ch++;
//             }
//         }
//         printf("\n");
//     }

//     return 0;
// }

#include <stdio.h>

int main() {
    int rows, i, j, num = 1;
    char ch = 'A';

    printf("Enter the number of rows: ");
    scanf("%d", &rows);

    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= i; j++) {
            if (i % 2 == 1) {
                // Print numbers in odd rows
                printf("%d ", num);
                num++;
            } else {
                // Print alphabets in even rows
                printf("%c ", ch);
                ch++;
            }
        }

        // Reset the number for odd rows
        if (i % 2 == 1) {
            num = 1;
        }

        printf("\n");
    }

    return 0;
}


