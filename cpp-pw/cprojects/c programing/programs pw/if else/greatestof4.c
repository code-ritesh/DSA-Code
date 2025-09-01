#include <stdio.h>
int main(int argc, char const *argv[])
{
    int a,b,c,d ;
    printf("enter a : \n");
    scanf("%d",&a);

    printf("enter b : \n");
    scanf("%d",&b);

    printf("enter c : \n");
    scanf("%d",&c);

    printf("enter d : \n");
    scanf("%d",&d);

    if ( a>b && a>c && a>d)
    {
        printf(" a is greater than b and c , d");
    }
    else if ( b > c && b > a && b > d)
    {
        printf(" b is greater than c , d and a");
    }
    else if ( c > a && c > b && c > d )
    {
        printf(" c is greater than b , d and a");
    }
    else{
        printf("d is greater than a b and c");
    }
 
    return 0;
}