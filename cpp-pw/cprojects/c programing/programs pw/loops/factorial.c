#include <stdio.h>
int main(int argc, char const *argv[])
{
    int n ;
    printf("Enter an integer: ");
    scanf("%d", &n);

    int factorial = 1 ;
    for (int  i = 1; i <= n; i++)
    {
        factorial = factorial * i;
        printf("the factorial of %d is %d\n",i,factorial);
    }
    // printf("the factorial of %d is %d",n,factorial);
    
    return 0;
}

