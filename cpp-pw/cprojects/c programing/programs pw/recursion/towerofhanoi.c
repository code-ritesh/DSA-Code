#include <stdio.h>

void tower(int n , char s , char h ,char d){
    if(n==0) return ; //base case
    tower(n-1,s,d,h);
    printf("%c to %c\n",s,d);
    tower(n-1,h,s,d);
    return ;
}

int main(int argc, char const *argv[]) {
    int n;

    printf("Enter number of disks: ");
    scanf("%d", &n);

    tower(n,'A','B','C');

    return 0;
}