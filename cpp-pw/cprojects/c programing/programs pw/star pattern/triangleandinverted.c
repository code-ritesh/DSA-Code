#include <stdio.h>
// int main(int argc, char const *argv[])
// {
//     int n,m;
//     printf("enter the n of rows :");
//     scanf("%d",&n);

//     // printf("enter the m of colums:");
//     // scanf("%d",&m);

//     for (int  i = 1; i <= n; i++)
//     {
//         for (int  j = 1; j <= i; j++)
//         {
//             printf("* ");
//         }
//         printf("\n");
//     }
    

    
//     return 0;
// }

//inverted triangle

int main(int argc, char const *argv[])
{
    int n,m;
    printf("enter the n of rows :");
    scanf("%d",&n);

    // printf("enter the m of colums:");
    // scanf("%d",&m);

    for (int  i = 1; i <= n; i++)
    {
        for (int  j = 1; j <= (n+1)-i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }
    

    
    return 0;
}


// int main(int argc, char const *argv[])
// {
//     int n;
//     printf("enter the n of rows :");
//     scanf("%d",&n);

//     // printf("enter the m of colums:");
//     // scanf("%d",&m);

//     int a = n ;

//     for (int  i = 1; i <= n; i++)
//     {
//         for (int  j = 1; j <= a; j++)
//         {
//             printf("* ");
            
//         }
//         a--;
//         printf("\n");
//     }
    

    
//     return 0;
// }

