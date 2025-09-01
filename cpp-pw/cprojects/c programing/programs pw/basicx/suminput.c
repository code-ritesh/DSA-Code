#include <stdio.h>

int main(int argc, char const *argv[])
{
    float a,b,c;
    printf("hello world\n");
    printf("enter a : \n");
    scanf("%f",&a);

    printf("enter b : \n");
    scanf("%f",&b);

    c = a + b ;
    printf("the sum of %f and %f is %f",a,b,c);
    return 0;
}