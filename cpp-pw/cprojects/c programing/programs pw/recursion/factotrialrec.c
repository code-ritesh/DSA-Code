#include <stdio.h>

int factorial(int a){
    if (a == 1 || a==0) return 1; //base case
    return a * factorial(a-1);
}

int main(int argc, char const *argv[])
{
    int n;
    printf("enter n ");
    scanf("%d",&n);

    int a = factorial(n);
    printf("%d",a);

    return 0;
}
