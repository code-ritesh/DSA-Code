// #include <stdio.h>
// int main(int argc, char const *argv[])
// {
//     int n;
//     printf("Enter the number of rows: ");
//     scanf("%d", &n);

//     for (int  i = 1; i <= n; i++)
//     {
//         int a = i - 1;
//         for (int q = 1; q <= n-i; q++)
//         {//spaces ke liye loop
//             printf(" ");
//         }
        
//         for (int j = 1; j <= i; j++)
//         {
//             printf("%d",j); // number triangle
//         }

//         for (int k = 1; k<=i-1; k++)
//         {
//             printf("%d",a);//extra nuber ke liye
//             a--;
//         }
        

//         printf("\n");
        
//     }
    
//     return 0;
// }

// alphabet
#include <stdio.h>

int main(int argc, char const *argv[]) {
    int n;
    printf("Enter the number of rows: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        char ch = 'A'; // Starting character

        // Loop for printing spaces
        for (int q = 1; q <= n - i; q++) {
            printf(" ");
        }

        // Loop for printing alphabet in ascending order
        for (int j = 1; j <= i; j++) {
            printf("%c", ch);
            ch++;
        }

        ch = ch - 2; // Set the character to one position before to print in descending order

        // Loop for printing alphabet in descending order
        for (int k = 1; k <= i - 1; k++) {
            printf("%c", ch);
            ch--;
        }

        printf("\n");
    }

    return 0;
}




