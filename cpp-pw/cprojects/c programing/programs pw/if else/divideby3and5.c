#include <stdio.h>

int main(int argc, char const *argv[])
{
    int x;
    printf("enter the number :\n");
    scanf("%d",&x);

    if ( x % 3 == 0 && x % 5 == 0)
    {
        printf("divide by 3 and 5");
    }
    else{
        printf(" not divide by 3 and 5");
    }
    
    return 0;
}