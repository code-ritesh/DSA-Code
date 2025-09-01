#include <stdio.h>

int main(int argc, char const *argv[])
{
    printf("hello world\n");
    float x;
    printf("enter x :");
    scanf("%f", &x);

    int y  = x;

    float z = x - y ;
    printf("the fractional part of %f is %f",x,z);





    return 0;
}