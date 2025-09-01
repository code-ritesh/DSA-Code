#include <stdio.h>

int factorial(int x){
    int fact = 1;
    for (int  i = 2; i <= x; i++)
    {
        fact = i * fact ;
    }

    return fact;
    
}
int main(int argc, char const *argv[])
{
    int n , r;
    printf("enter n :");
    scanf("%d",&n);

    printf("enter r :");
    scanf("%d",&r);

    int nfact = factorial(n);
    int rfact = factorial(r);
    

    int npr = factorial(n)/factorial(r);
    printf("factorial is %d",npr);
    return 0;
}