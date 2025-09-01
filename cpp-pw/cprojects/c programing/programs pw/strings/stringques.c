// #include <stdio.h>
// #include <string.h>
// int main(int argc, char const *argv[])
// {
//     char str[1000];
//     int m,n ;
//     puts("enter your string :");
//     gets(str);

//     puts("intial index :");
//     scanf("%d",&m);

//     puts("final index :");
//     scanf("%d",&n);

//     for (int  i = m; i < n; i++)
//     {
//         printf("%c", str[i]);
//     }
    

//     return 0;
// }

//frequency of character
// #include <stdio.h>
// #include <string.h>

// int main(int argc, char const *argv[])
// {
//     char str[1000];

//     puts("enter sentence :");
//     fgets(str , 1000 , stdin);


//     char x ;
//     puts("enter x :");
//     scanf("%c",&x);

//     int count = 0 ;

//     for (int  i = 0; str[i] != '\0' ; i++)
//     {
//         if (str[i] == x) 
//         {
//             count++;
//         }
        
//     }

//     printf("%c is occured  %d times",x,count);
    
//     return 0;
// }


//pgm to count vowel space digits constaonstant

// #include <stdio.h>
// #include <string.h>

// int main(int argc, char const *argv[])
// {
//     char str[1000];

//     puts("Enter sentence:");
//     fgets(str, 1000, stdin);

//     int vowel = 0;
//     int cons = 0;
//     int digit = 0;
//     int ws = 0;

//     for (int i = 0; str[i] != '\0'; i++)
//     {
//         if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u' ||
//             str[i] == 'A' || str[i] == 'E' || str[i] == 'I' || str[i] == 'O' || str[i] == 'U')
//         {
//             vowel++;
//         }
//         else if ((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z'))
//         {
//             cons++;
//         }

//         if (str[i] == ' ')
//         {
//             ws++;
//         }

//         if (str[i] >= '0' && str[i] <= '9')
//         {
//             digit++;
//         }
//     }

//     printf("Vowels = %d, Consonants = %d, Digits = %d, White Spaces = %d\n", vowel, cons, digit, ws);

//     return 0;
// }



// #include <stdio.h>
// #include <string.h>

// int main()
// {
//     char str[1000];

//     puts("enter sentence :");
//     fgets(str , 1000 , stdin);


    

//     int vowel = 0 ;
//     int cons = 0 ;
//     int digit = 0 ;
//     int ws = 0 ;


//     for (int  i = 0; str[i] != '\0' ; i++)
//     {
//         if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u' ||
//         str[i] == 'A' || str[i] == 'E' || str[i] == 'O' || str[i] == 'U' ) 
//         {
//             vowel++;
//         }
//         else if ((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z'))        {
//              cons++;
//         }
        
        
        
        

//         if (str[i] == ' ')
//         {
//             ws++;
//         }

//         if (str[i] == '0' || str[i] == '1' || str[i] =='2' || str[i] == '3' || str[i] == '4' ||  str[i] == '5' || str[i] == '6' ||  str[i] == '7' || str[i] == '8' || str[i] == '9' )
//         {
//             digit++;
//         }
        
        
        
//     }

//     printf(" vowel = %d constant = %d digit =  %d white space = %d",vowel,cons,digit,ws);
    
//     return 0;
// }

//wap to count length

#include <stdio.h>
#include <string.h>

int main()
{
    char str[1000];

    int len = 0;

    puts("enter sentence :");
    fgets(str , 1000 , stdin);

    for (int  i = 0; str[i]  = '\0'; i++)
    {
        printf("%d",i);
    }

    
    
    return 0;
}

//concate 2 strings 
#include <stdio.h>
#include <string.h>

int main()
{
    char str[1000];
    char str2[1000];

    

    puts("enter s1 :");
    fgets(str , 1000 , stdin);

    puts("enter s2 :");
    fgets(str2 , 1000 , stdin);

    
    return 0;
}

