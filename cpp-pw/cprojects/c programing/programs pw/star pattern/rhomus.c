#include <stdio.h>
int main(int argc, char const *argv[])
{
    int n,m;
    printf("enter the n of rows :");
    scanf("%d",&n);

    for (int i = 1; i <= n; i++)
    {
        for (int  j = 1; j <= n+1-i; j++)
        { // for hashes
            printf(" ");
        }

        for (int k = 1; k <= n; k++)
        {
            printf("*");
        }

        printf("\n");
        
        
    }
    

    
    return 0;
}