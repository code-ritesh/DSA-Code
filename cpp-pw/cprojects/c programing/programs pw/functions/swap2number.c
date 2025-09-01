#include <stdio.h>

int main(int argc, char const *argv[])
{
    int a , b;
    printf("enter a :");
    scanf("%d",&a);

    printf("enter b :");
    scanf("%d",&b);

    int temp;
    temp = a;
    a = b ;
    b = temp ;

    printf(" a is %d\n",a);
    printf(" b is %d\n",b);



    
    return 0;
}