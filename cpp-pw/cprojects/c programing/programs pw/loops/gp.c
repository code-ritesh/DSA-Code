#include <stdio.h>
int main(int argc, char const *argv[])
// {
//     int n;
//     printf("enter number :");
//     scanf("%d",&n);

//     int a = 1 ;

//     for (int  i = 0; i <= n; i++)
//     {
//         printf("%d\n", a);
//         a = a * 2;
//     }
    
//     return 0;

//     // 1,2,4,8,16 gp upto n terms 
// }

// 3,12,48

{
    int n;
    printf("enter number :");
    scanf("%d",&n);

    int a = 3 ;

    for (int  i = 0; i <= n; i++)
    {
        printf("%d\n", a);
        a = a * 4;
    }
    
    return 0;

    
}
