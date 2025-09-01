#include <stdio.h>
// int main()
// {
//     int n;
//     printf("enter the n of rows :");
//     scanf("%d",&n);

//     for (int i = 1; i <= n; i++)
//     {
//         for (int j = 1; j <= n; j++)
//         {
            
//             if ( i == n/2+1 || j == n/2+1)
//             {
//                 printf("*");
//             }
//             else{
//                 printf(" ");
//             }
            
//         }
//         printf("\n");
        
//     }
    
//     return 0;
// }

// hollow rectangle 

int main()
{
    int n,m;
    printf("enter the n of rows :");
    scanf("%d",&n);

    printf("enter the m of rows :");
    scanf("%d",&m);

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            
            if ( i == n || j == m || i == 1  || j == 1 )
            {
                printf("*");
            }
            else{
                printf(" ");
            }
            
        }
        printf("\n");
        
    }
    
    return 0;
}
