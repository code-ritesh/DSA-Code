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
    int nrfact = factorial(n-r);

    int ncr = factorial(n)/(factorial(r)*factorial(n-r));
    printf("factorial is %d",ncr);
    return 0;
}
