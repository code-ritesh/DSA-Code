#include <stdio.h>

int main()
{
    float r,a;
    
    printf("enter the radius here :\n");
    scanf("%f",&r);

    
    a = 3.14 * r *r;
    printf("the area of circle of %f is %f",r,a);
    return 0;
}