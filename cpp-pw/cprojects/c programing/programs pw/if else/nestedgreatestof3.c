#include <stdio.h>

// int main(int argc, char const *argv[])
// {
//     int a, b, c;

//     printf("Enter a: \n");
//     scanf("%d", &a);

//     printf("Enter b: \n");
//     scanf("%d", &b);

//     printf("Enter c: \n");
//     scanf("%d", &c);

//     if (a >= b)
//     {
//         if (a >= c)
//         {
//             printf("a is greatest");
//         }
//         else
//         {
//             printf("c is greatest");
//         }
//     }
//     else
//     {
//         if (b >= c)
//         {
//             printf("b is greatest");
//         }
//         else
//         {
//             printf("c is greatest");
//         }
//     }

//     return 0;
// }

int main()
{
    int a ,b , c ;
    printf("enter a :");
    scanf("%d",&a);
    
    printf("enter b :");
    scanf("%d",&b);
    
    printf("enter c :");
    scanf("%d",&c);
    
    if( a > b){
        if ( a > c){
            printf("a is great");
        }
        else{
            printf("c is great");
        }
    }
    else{
        if(b > c){
            printf("b is great");
        }
        else{
            printf("c is great");
        }
    }

    return 0;
}