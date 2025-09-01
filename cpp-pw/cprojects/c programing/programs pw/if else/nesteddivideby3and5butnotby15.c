#include <stdio.h>
int main(int argc, char const *argv[])
{
    int a ;
    printf("enter a :");
    scanf("%d",&a);

    if ( a % 5 == 0 || a%3 == 0 )
    // if ( (a % 5 == 0 || a%3 == 0) && a % 15 != 0) answer is incorrect bcz of hierarchy and have more imp than or we can solve it by using bracket in or condition
    {
        if ( a % 15 == 0)
        {
            printf("number is divisble by 3 or 5 and 15");
        }
        else{
            printf("number is divisble by   3 or 5 but not with 15 ");
        }
        
    }
    else{
        printf("number is divisble by not  3 or not 5 and not by 15");
    }
    
    return 0;
}