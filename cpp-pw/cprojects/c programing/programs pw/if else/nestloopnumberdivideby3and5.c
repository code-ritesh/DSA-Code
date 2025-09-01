#include <stdio.h>
int main(int argc, char const *argv[])
{
    int a ;
    printf("enter a :");
    scanf("%d",&a);

    if ( a % 5 == 0)
    {
        if ( a % 3 == 0)
        {
            printf("number is divisble by 3 and 5");
        }
        else{
            printf("number is divisble by  not 3 and but with 5");
        }
        
    }
    else{
        printf("number is divisble by not  3 and not 5");
    }
    
    return 0;
}
