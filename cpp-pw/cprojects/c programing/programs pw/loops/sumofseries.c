#include <stdio.h>

// int main() {
//     int n;

//     // 1 -2 +3 -4 +5 -6 upto n terms

    
//     printf("Enter an integer: ");
//     scanf("%d", &n);

//     int sum = 0 ;
//     for (int  i = 1; i <= n; i++)
//     {
//         if ( i % 2 != 0)
//         {
//             sum  = sum + i;
//         }
//         if (i%2 == 0)
//         {
//             sum = sum - i  ;
//         }
        
//     }
    
//     printf("sum is %d",sum);

    

//     return 0;
// }


// method 2
int main(int argc, char const *argv[])
{
    int n;

//     // 1 -2 +3 -4 +5 -6 upto n terms

    
    printf("Enter an integer: ");
    scanf("%d", &n);

    int sum = 0 ;
    if ( n % 2 == 0)
    {
        sum = (-n)/2;
    }
    if (n % 2 != 0)
    {
        sum = (-n/2) + n ;
    }

    printf("sum is %d",sum);
    
    
    return 0;
}
