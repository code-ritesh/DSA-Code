#include <stdio.h>
int main(int argc, char const *argv[])
{
    // int a = (char)65;
    // printf("%c",a);
    

    // char ch = 'h';
    // printf("%c",ch);

    // int b = (int)ch;
    // printf("%d",b);

    for ( int  i = 65; i <= 90; i++)
    {
        printf("%d ",i);

        char ch = (char)i;
        printf("%c\n",i);
    }
    
    return 0;
}
