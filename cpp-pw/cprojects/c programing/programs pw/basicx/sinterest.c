#include <stdio.h>

int main()
{
    float p, r, t, amount;
    printf("hello world\n");
    printf("enter principal\n :");
    scanf("%f", &p);

    printf("enter rate :\n");
    scanf("%f", &r);

    printf("enter time:\n");
    scanf("%f", &t);

    amount = (p*r*t)/100;
    printf("the total amount is : %f", amount);
    return 0;
}