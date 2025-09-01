#include <stdio.h>


void decreasing(int a){
    if(a==0 ) return;
    printf("%d\n",a);
    decreasing(a-1);
    printf("%d\n",a);
    return ; 
}

int main(int argc, char const *argv[])
{
    int n;
    printf("enter n ");
    scanf("%d",&n);

     decreasing(n);
    

    return 0;
}