#include <stdio.h>
int main(int argc, char const *argv[])
// {
//     int n ;
//     printf("enter number :\n");  
//     scanf("%d",&n);

//     int a = 1;
//     for ( int i = 1; i <= n;  i++)
//     {
//         printf("%d\n",a);
//         a = a + 2;
//     }
//     return 0;
// }
//  1 3 5 7

{
    int n ;
    printf("enter number :\n");  
    scanf("%d",&n);

    int a = 4;
    for ( int i = 1; i <= n;  i++)
    {
        printf("%d\n",a);
        a = a + 3;
    }
    return 0;
}