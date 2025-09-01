// #include <stdio.h>
// int main(int argc, char const *argv[])
// {
//     int n;
//     printf("Enter the number of rows: ");
//     scanf("%d", &n);

//     int nst = 1;
//     for (int i = 1; i <= n; i++)
//     {

//         for (int j = 1; j <= n-i; j++)
//         {
//             printf(" ");  // for spaces
//         }
        
//         for (int j = 1; j <= nst; j++)
//         {
//             printf("*");
//              // for stars
//         }
//         nst = nst + 2;

//         printf("\n");
        
//     }
    
//     return 0;
// }


// #include <stdio.h>  // extra variable

// int main(int argc, char const *argv[])
// {
//     int n;
//     printf("Enter the number of rows: ");
//     scanf("%d", &n);

//     int nsp = n - 1; // Number of spaces
//     int nst = 1;    // Number of stars

//     for (int i = 1; i <= n; i++)
//     {
//         // Loop for printing spaces
//         for (int j = 1; j <= nsp; j++)
//         {
//             printf(" ");
//         }

//         // Loop for printing stars
//         for (int j = 1; j <= nst; j++)
//         {
//             printf("*");
//         }

//         // Update values for the next iteration
//         nsp--;
//         nst = nst + 2;

//         printf("\n");
//     }

//     return 0;
// }


// alphabet code


// #include <stdio.h>

// int main() {
//     int n;
//     printf("Enter the number of rows: ");
//     scanf("%d", &n);

//     int nsp = n - 1; // Number of spaces
//     char ch;         // Character to be printed

//     for (int i = 1; i <= n; i++) {
//         ch = 'A'; // Reset the character to 'A' at the beginning of each row

//         // Loop for printing spaces
//         for (int j = 1; j <= nsp; j++) {
//             printf(" ");
//         }

//         // Loop for printing alphabet
//         for (int j = 1; j <= 2 * i - 1; j++) {
//             printf("%c", ch);
//             ch++;
//         }

//         // Update values for the next iteration
//         nsp--;

//         printf("\n");
//     }

//     return 0;
// }


// number code 1
// 123
// 12345

#include <stdio.h>

int main() {
    int n;
    printf("Enter the number of rows: ");
    scanf("%d", &n);

    int nsp = n - 1; // Number of spaces
    int num = 1;     // Number to be printed

    for (int i = 1; i <= n; i++) {
        num = 1; // Reset the number to '1' at the beginning of each row

        // Loop for printing spaces
        for (int j = 1; j <= nsp; j++) {
            printf(" ");
        }

        // Loop for printing numbers
        for (int j = 1; j <= 2 * i - 1; j++) {
            printf("%d", num);
            num++;
        }

        // Update values for the next iteration
        nsp--;

        printf("\n");
    }

    return 0;
}

    




