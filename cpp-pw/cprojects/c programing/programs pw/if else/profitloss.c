#include <stdio.h>

int main(int argc, char const *argv[])
{
    float cp , sp ;
    printf("enter the cp :\n");
    scanf("%f",&cp);

    printf("enter the sp :\n");
    scanf("%f",&sp);

    if (cp > sp)
    {
        printf(" loss of %f occurs",cp-sp);
    }
    else if ( sp == cp)
    {
        printf(" neither loss or profit ");
    }
    
    else{
        printf(" profit of %f occurs",sp-cp);
    }
    
    return 0;
}