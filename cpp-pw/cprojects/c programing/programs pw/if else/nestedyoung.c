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

    if( ram < sam){
        if (ram < om)
        {
            printf("ram is youngest");
        }
        else{
            printf("om is youngest");
        }
        
    }
    else{
        if (sam < om)
        {
            printf("sam is youngest");
        }
        else{
            printf("om is youngest");
        }
        
    }

    return 0;
}