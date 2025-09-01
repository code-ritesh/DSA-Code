#include <stdio.h>

int main(int argc, char const *argv[])
{
    float l , b ;
    printf("enter the l :\n");
    scanf("%f",&l);

    printf("enter the b :\n");
    scanf("%f",&b);

    float a = l*b;
    float p = 2 * (l +b);

    if (a > p)
    {
        printf("the area %f is greater than  %f perimeter",a,p);
    }
    else{
        printf("the area %f is less than  %f perimeter",a,p);
    }
    
    return 0;
}
