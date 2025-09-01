#include <stdio.h>

int main(int argc, char const *argv[])
{
    int year;
    printf("enter year\n");
    scanf("%d",&year);

    if ( year % 400 == 0)
    {
        printf("leap year\n"); //for century years 2000 3000 4000
    }
    else if (year % 4 == 0 && year % 100 != 0 )
    {
        printf("leap year\n");
    }
    else{
        printf("not a leap year\n");
    }
    
    return 0;
}
