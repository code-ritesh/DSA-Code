#include <stdio.h>

int maze(int cr, int cc, int er, int ec) {
    // Base case: if current position is the end position, return 1
    if (cr == er && cc == ec) 
        return 1;

    
    int totalWays = 0;

    
    if (cc < ec)
        totalWays += maze(cr, cc + 1, er, ec);

    if (cr < er)
        totalWays += maze(cr + 1, cc, er, ec);

    
    return totalWays;
}

int main(int argc, char const *argv[]) {
    int n, m;

    printf("Enter number of rows: ");
    scanf("%d", &n);

    printf("Enter number of columns: ");
    scanf("%d", &m);

    
    int noOfWays = maze(1, 1, n , m );
    printf("Number of ways: %d\n", noOfWays);

    return 0;
}
