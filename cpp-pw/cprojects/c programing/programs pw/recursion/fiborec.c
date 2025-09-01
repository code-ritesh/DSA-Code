#include <stdio.h>

int fibo(int n){
    if (n==2 || n == 1) return 1;
    int ans1 = fibo(n-1) ;
    int ans2 =  fibo(n-2) ;
    int ans;
    return ans = ans1 + ans2;

}

int main(int argc, char const *argv[])
{
    int n;
    printf("enter n ");
    scanf("%d",&n);

    int a = fibo(n);
    printf("%d",a);

    return 0;
}