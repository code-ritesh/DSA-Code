#include <stdio.h>

int main(int argc, char const *argv[])
{
    int ram, sam, om;

    printf("Enter ram: \n");
    scanf("%d", &ram);

    printf("Enter sam: \n");
    scanf("%d", &sam);

    printf("Enter om: \n");
    scanf("%d", &om);

    if (ram < sam && ram < om)
    {
        printf("Ram is youngest\n");
    }
    else if (sam < ram && sam < om)
    {
        printf("Sam is youngest\n");
    }
    else if (om < ram && om < sam)
    {
        printf("Om is youngest\n");
    }
    else
    {
        printf("All are of the same age\n");
    }

    return 0;
}
