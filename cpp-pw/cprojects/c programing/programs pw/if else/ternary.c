#include <stdio.h>
int main()
{
    int x;
    printf("enter the number :\n");
    scanf("%d",&x);
    // ternary operator
    // exp 1 ? exp 2 : exp 3

    x % 2 == 0 ? printf("it is even\n") :  printf("it is odd\n") ;

    //  if ( x % 2 == 0)
    // {
    //     printf("it is even\n");
    // }
    // else{
    //     printf("it is odd\n");
    // }
    return 0;
}
