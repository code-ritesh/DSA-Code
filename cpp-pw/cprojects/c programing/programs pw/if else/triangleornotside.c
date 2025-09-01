#include <stdio.h>
int main(int argc, char const *argv[])
{
    int a,b,c ;
    printf("enter a :");
    scanf("%d",&a);

    printf("enter b :");
    scanf("%d",&b);

    printf("enter c :");
    scanf("%d",&c);
    

    if ( a + b > c && b+c > a && c + a >b)
    {
        printf("valid triangle");
    }
    else{
        printf("not a valid triangle");

    }

    return 0 ;
    
}
