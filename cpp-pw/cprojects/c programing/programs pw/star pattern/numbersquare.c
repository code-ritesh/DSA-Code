#include <stdio.h>
int main(int argc, char const *argv[])
{
    int n,m;
    printf("enter the n of rows :");
    scanf("%d",&n);

    printf("enter the m of colums:");
    scanf("%d",&m);

    for (int  i = 1; i <= n ; i++)
    {
        for (int  j = 1; j <= m; j++)
        {
            printf("%d ",j);
        }
        printf("\n"); //har line ke baad ek enter ke liye
    }
    // outer loop no of lines // rowa 
    //inner loop columns stars i n each line
    return 0;
}