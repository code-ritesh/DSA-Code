#include <stdio.h>

int main(int argc, char const *argv[])
{
    int x;
    printf("enter the number :\n");
    scanf("%d",&x);

    if ( x >= 100 && x <=999)
    {
        printf("three digit");
    }
    else{
        printf("not a 3 digit");
    }
    
    return 0;
}