#include <stdio.h>

int main(int argc, char const *argv[])
{
    int n;
    printf("enter the number :\n");
    scanf("%d",&n);
    if (n < 0)
    {
        n = n * (-1);
        printf("the absolute value is %d", n);
    }
    else{
        printf("the absolute value is %d", n);
    }
    
    return 0;
}
