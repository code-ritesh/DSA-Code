#include <stdio.h>
int main(int argc, char const *argv[])
{
    int n ,sum = 0, original,r;

    printf("Enter an integer: ");
    scanf("%d", &n);

    original = n;

    while (n > 0)
    {
        r = n % 10;
        sum = sum + (r*r*r);
        n = n/10;
       

    }

    if ( original == sum)
    {
        printf("armstrong ");
    }
    else{
        printf("not a armstrong ");
    }
    
    
    return 0;
}
