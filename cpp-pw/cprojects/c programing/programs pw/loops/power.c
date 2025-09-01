#include <stdio.h>

int main(int argc, char const *argv[])
{
    int a, b;
    printf("Enter an integer: ");
    scanf("%d", &a);

    printf("Enter a power: ");
    scanf("%d", &b);

    int power = 1;
    for (int i = 1; i <= b; i++)
    {
        power = power * a;
    }

    printf("%d raised to power %d is %d", a, b, power);

    return 0;
}
