#include <stdio.h>
#include <stdlib.h>


int main()
{
    FILE *fs , *ft ;
    char ch ;

    fs = fopen("C\\A.c","r");

    if (fs == NULL)
    {
        printf("cannot open source c file ");
        exit(1);
    }

    ft = fopen("C\\B.c","w");

    if (ft == NULL)
    {
        printf("cannot open target c file ");
        exit(2);
    }
    
    while (1)
    {
        ch = fgetc(fs);
        if (ch = EOF)
        {
            break;
        }
        else{
            fputc(ch,fs);
        }
        
    }

    fclose(fs);
    fclose(ft);
    return 0;
}
