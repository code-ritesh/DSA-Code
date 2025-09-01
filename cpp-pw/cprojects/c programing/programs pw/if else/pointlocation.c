#include <stdio.h>
int main(int argc, char const *argv[])
{
    float x , y ;
    printf("enter x  :");
    scanf("%f", &x  );

    printf("enter y  :");
    scanf("%f", &y  );

    if ( x == 0 && y == 0 )
    {
        printf("on origin");
       
    }
    else if ( y == 0)
    {
        printf("on x axis");
    }
    else if ( x == 0 )
    {
        printf("on y axis");
    }
    else{
        printf("not on x ,  y axis and origin");
    }
    
    
    
    return 0;
}
