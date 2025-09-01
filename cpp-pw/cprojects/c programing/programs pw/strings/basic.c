// #include <stdio.h>
// int main(int argc, char const *argv[])
// {
//     char arr[5] = {'a','t','l','a','s','\0'};

//     // char a = '\0';

//     // printf("%c\n", a);

//     // printf("%c", arr[1]);

// int i = 0 ;
//     while ( arr[i] != '\0')
//     {
//         printf("%c ",arr[i]);
//         i++;
//     }
    
//     return 0;
// }


// stringg

// #include <stdio.h>
// int main(int argc, char const *argv[])
// {
// //     char a[] = "Hello World is basic word\0";

// // for (int  i = 0; a[i] != '\0' ; i++)
// // {
// //    printf("%c", a[i]);
// // }


// // withot \0 
// char a[] = "Hello World is basic word";

// for (int  i = 0; a[i] != '\0' ; i++)
// {
//    printf("%c", a[i]);
// }

    
//     return 0;
// }

// // input and output in string
// #include <stdio.h>
// #include <string.h>
// int main(int argc, char const *argv[])
// {
//     // char str[] = "College wallah is best";

//     // // printf("%s",str);
//     // puts(str);
//     // puts("\nHello everyone");
//     // return 0;

//     char str[40] ;
//     // scanf("%s",str); //only farst wordd was considered
//     // gets(str); //entire sentence is taken

//     scanf("%[^\n]s",str);
//     printf("your input was %s",str);
// }



// reverse string
// #include <stdio.h>
// #include <string.h>

// int main(int argc, char const *argv[])
// {
//     char str[50];

//     puts("enter here :");
//     gets(str);

//     // size 
//     int size = 0 ;

//     for (int  i = 0; str[i] != '\0'; i++)
//     {
//         size++;
//     }

//     printf("%d\n",size);

//     // for reverse
//     for (int i = 0,j = size - 1; i<= j ; i++, j--)
//     {
//         char temp = str[i];
//         str[i] = str[j];
//         str[j] = temp;
//     }

//     puts("the reverse string is :");
//     puts(str);
    
    
//     return 0;
// }

// string as pointer
// #include <stdio.h>
// #include <string.h>

// int main(int argc, char const *argv[])
// {
// //     char str[] = "College Wallah";

// //     char* ptr = &str[0];//ptr points to first rlrement

// //     // printf("%p\n",ptr);
// //     // printf("%p",str);

// // int i = 0;
// //     while ( *ptr != '\0')
// //     {
// //         printf("%c" , *ptr);
// //         ptr++;
// //         i++;
// //     }

// // char* ptr = "College Wallah"; //read only behaviour
// // // ptr = "Physic Wallah";
// // printf("%s",ptr);
    

//     char str[] = "College Wallah";
//     // char* ptr = str ;

//     char* p = str;

//     *p = 'P';
//     printf("%s",str);
//     return 0;
// }

 // built in function
//  #include <stdio.h>
// #include <string.h>

// int main(int argc, char const *argv[])
// {
//     // char* str = "raghav";

//     // int x = strlen(str);
//     // printf("%d",x);

//     // //strcopy

//     // char str[] ="raghav garg";
//     // char s2[12];

//     // strcpy(s2,str); //deep copy
//     // s2[0] = 'm';
//     // printf("%s",s2);

//     //concatenate s1 to s2
//     char s1[11] = "raghav";
//     char s2[] = " garg";

//      strcat(s1,s2);
// //if intialize with pointer it is read only ;
//     printf("%s",s1);
//     return 0;
// }


// insert a new chaaracter in string
 #include <stdio.h>
#include <string.h>

int main(int argc, char const *argv[])
{
    char str[20] = "College";

    printf("%s\n",str);

    for (int  i = 6; i >= 2; i--)
    {
        str[i+1] = str[i];
    }

    str[2] = 'k';
    printf("%s\n",str);
    
    return 0;
}