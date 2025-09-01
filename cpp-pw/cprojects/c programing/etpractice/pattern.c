// #include <stdio.h>
// int main(int argc, char const *argv[])
// {
//     int a ;
//     scanf("%d",&a);

//     for (int i = 0; i < a; i++)
//     {
//         for (int i = 0; i < a; i++)
//         {
//             printf("* ");
//         }
//         printf("\n");
//     }
    
//     return 0;
// }


// #include <stdio.h>
// int main(int argc, char const *argv[])
// {
//     int a ;
//     scanf("%d",&a);

//     for (int i = 0; i < a; i++)
//     {
//         for (int j = 0; j < i +1; j++)
//         {
//             printf("* ");
//         }
//         printf("\n");
//     }
    
//     return 0;
// }

// #include <stdio.h>
// int main(int argc, char const *argv[])
// {
//     int a ;
//     scanf("%d",&a);

//     for (int i = 0; i < a; i++)
//     {
//         for (int j = 0; j < i +1; j++)
//         {
//             printf("%d ",j);
//         }
//         printf("\n");
//     }
    
//     return 0;
// }


// #include <stdio.h>
// int main(int argc, char const *argv[])
// {
//     int arr[10];

//     for(int i = 0 ; i < 10; i++){
//         printf("enter %d element",i+1);
//         scanf("%d",&arr[i]);
//     }

//     for(int i = 0 ; i < 10; i++){
//         printf("%d ",arr[i]);
//     }


//     return 0;
// }


#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char s[100];
    int vowel = 0;
    int c = 0;

    fgets(s, 100, stdin);

    for (int i = 0; s[i] != '\0'; i++) {
        char ch = tolower(s[i]);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            vowel++;
        } else if (ch == ' ' || ch == '\n') {
            continue;
        } else {
            c++;
        }
    }

    printf("%d %d", vowel, c);
    return 0;
}
