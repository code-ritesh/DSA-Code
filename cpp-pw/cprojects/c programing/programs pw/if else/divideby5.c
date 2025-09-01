#include <stdio.h>

int main(int argc, char const *argv[])
{
    int x;
    printf("enter the number :\n");
    scanf("%d",&x);

    if ( x % 5 == 0)
    {
        printf("it is divisible by 5\n");
    }
    else{
        printf("it is not  divisible by 5\n");
    }
    
    return 0;
}