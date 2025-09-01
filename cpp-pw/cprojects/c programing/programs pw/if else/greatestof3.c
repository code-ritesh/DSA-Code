#include <stdio.h>
int main(int argc, char const *argv[])
{
    int a,b,c ;
    printf("enter a : \n");
    scanf("%d",&a);

    printf("enter b : \n");
    scanf("%d",&b);

    printf("enter c : \n");
    scanf("%d",&c);

    if ( a>b && a>c)
    {
        printf(" a is greater than b and c");
    }
    else if ( b > c && b > a )
    {
        printf(" b is greater than c and a");
    }
    else if ( c > a && c > b)
    {
        printf(" c is greater than b and a");
    }
    else{
        printf(" c is equal b and a");
    }
 
    return 0;
}
