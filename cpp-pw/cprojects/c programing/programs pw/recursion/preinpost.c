#include <stdio.h>

void preinpost(int n) {
    if(n==0) return ;

    printf("pre %d\n",n);
    preinpost(n-1);
    printf("in %d\n",n);
    preinpost(n-1);
    printf("post %d\n",n);

    return;
   
}

int main(int argc, char const *argv[]) {
    int n, m;

    printf("Enter number : ");
    scanf("%d", &n);

    preinpost(n);


    return 0;
}