#include <stdio.h>

int maze2(int n, int m) {
    // Base case: if current position is the end position, return 1
    int rightway = 0;
    int downway = 0;
    if (n==1 && m == 1) return 1;
    if(n==1){
        rightway += maze2(n,m-1);
    }
    if (m==1){
        downway += maze2(n-1,m);
    }
    if (n>1 && m>1)
    {
        downway += maze2(n-1,m);
        rightway += maze2(n,m-1);

    }
    int totalway =  downway +  rightway;
    return totalway;

    
}

int main(int argc, char const *argv[]) {
    int n, m;

    printf("Enter number of rows: ");
    scanf("%d", &n);

    printf("Enter number of columns: ");
    scanf("%d", &m);

    
    int noOfWays = maze2( n , m );
    printf("Number of ways: %d\n", noOfWays);

    return 0;
}