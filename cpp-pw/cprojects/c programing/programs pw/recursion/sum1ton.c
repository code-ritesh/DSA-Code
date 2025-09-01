#include <stdio.h>

//extra variable
void sum(int n , int s){
    // int s = 0;
    // for (int i = 1; i <= n; i++)
    // {
    //     s = s + i;
    // }
    // printf("%d",s);
    if(n==0) {
        printf("%d",s);
        return;}
    sum(n-1,s+n);
    return;
    
}

int main(int argc, char const *argv[])
{
    int n;
    printf("enter n ");
    scanf("%d",&n);

    sum(n,0);
    
    return 0;
}



