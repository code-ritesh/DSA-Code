#include <stdio.h>
int main(int argc, char const *argv[])
{
    int n ;
    printf("Enter an integer: ");
    scanf("%d", &n);

    int sum = 1;
    int a= 1 ,b = 1;
    for (int  i = 1; i <=  n -2; i++)
    {
        sum = a + b;
        a = b;
        b = sum ;
    }

    printf("the %d term of fibonaci is %d",n,sum);
    
    return 0;
}
