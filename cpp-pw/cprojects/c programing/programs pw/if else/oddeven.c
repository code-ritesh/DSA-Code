#include <stdio.h>

int main(int argc, char const *argv[])
{
    int x;
    printf("enter the number :\n");
    scanf("%d",&x);

    if ( x % 2 == 0)
    {
        printf("it is even\n");
    }
    else{
        printf("it is odd\n");
    }
    
    return 0;
}
