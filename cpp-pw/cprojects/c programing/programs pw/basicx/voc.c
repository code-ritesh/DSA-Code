#include <stdio.h>

int main()
{
    printf("hello world\n");
    float r  , v;
    printf("enter your radius here\n");
    scanf("%f",&r);
    ;
    v = (4*3.14*(r*r*r))/3;
    printf("the volume of %f sphere is %f", r,v);
    return 0;
}