// #include <stdio.h>
// int main(int argc, char const *argv[])
// {
//     int a ;
//     scanf("%d",&a);

//     for (int i = 1; i < 11; i++)
//     {
//         printf("%d x %d = %d\n",a,i,a*i);
//     }

//     return 0;
// }

// // sum of odd
// #include <stdio.h>
// int main(int argc, char const *argv[])
// {
//     int a ;
//     scanf("%d",&a);
//     int sum = 0 ;

//     for (int i = 0; i <= a; i++)
//     {
//         if ( i %2 != 0 )
//         {
//             sum += i;
//         }

//     }

//     printf("sum is %d",sum);

//     return 0;
// }

// f
// #include <stdio.h>
// int main(int argc, char const *argv[])
// {
//     int a ;
//     scanf("%d",&a);
//     int fact = 1 ;

//     for (int  i = 1; i <= a; i++)
//     {
//         fact = fact * i ;
//     }

//     printf("%d",fact);

//     return 0;
// }

// sum of digit
//  #include <stdio.h>
//  int main(int argc, char const *argv[])
//  {
//      int a ;
//      scanf("%d",&a);
//      // int sum = 0 ;

//     // while( a != 0){
//     //     int count = a % 10 ;
//     //     sum += count ;
//     //     a /= 10;
//     // }

//     // printf("sum is %d",sum);

//     // count digitd
//     int count = 0 ;
//     while ( a!= 0)
//     {
//         count++;
//         a/=10;
//     }

//     printf("%d",count);

//     return 0;
// }

// reverse
// #include <stdio.h>
// int main(int argc, char const *argv[])
// {
//     int a ;
//     scanf("%d",&a);

//     int reverse = 0 ;

//     while (a != 0)
//     {
//         int lastdi= a % 10 ;
//         reverse = (reverse * 10 )+ lastdi;
//         a/=10;
//     }

//     printf("reverse is %d",reverse);

//     return 0;
// }

// //prieme
// #include <stdio.h>
// int main(int argc, char const *argv[])
// {
//     int a ;
//     scanf("%d",&a);

//     if( a == 1 || a== 2 ) printf("neither prime or compositie");

//     for (int i = 2; i < a; i++)
//     {
//         if ( a%i == 0 )
//         {
//             printf("not prime\n");
//             break;
//         }
//         else{
//             printf(" prime");
//             break;
//         }

//     }

//     return 0;
// }

// lcm
// #include <stdio.h>
// int main(int argc, char const *argv[])
// {
//     int a ,b;
//     scanf("%d %d",&a,&b);

//     int min = a;

//     if( a > b) min= a;
//     else min = b ;

//     int max = a*b;

//     for (int  i = min; i <= max ; i++)
//     {
//         if ( i % a == 0 && i %b == 0)
//         {
//             printf("lcm is %d",i);
//             break;

//         }
//     }

//     return 0;
//}//

// gcd
//  #include <stdio.h>
//  int main(int argc, char const *argv[])
//  {
//      int a ,b;
//      scanf("%d %d",&a,&b);

//     int min = a;

//     if( a > b) min= a;
//     else min = b ;

//     for (int  i = min; i >= 1 ; i--)
//     {
//         if ( a % i == 0 && b %i == 0)
//         {
//             printf("gcd is %d",i);
//             break;

//         }
//     }
// }

// fibo

// #include <stdio.h>

// int main(int argc, char const *argv[])
// {
//     int a;
//     scanf("%d", &a);

//     if (a < 1) {
//         printf("Enter a positive number.\n");
//         return 1;
//     }

//     int f = 1;
//     int s = 1;

//     if (a == 1 || a == 2) {
//         printf("Fibonacci number at %d is 1\n", a);
//         return 0;
//     }

//     for (int i = 2; i < a; i++)
//     {
//         int sum = f + s;
//         f = s;
//         s = sum;
//     }

//     printf("Fibonacci number at %d is %d\n", a, s);

//     return 0;
// }

// #include <stdio.h>

// int main(int argc, char const *argv[])
// {
//     int a;
//     scanf("%d", &a);

//     int f = 1;
//     int s = 1;

//     printf("Fibonacci number at 1 is %d\n", f);
//     if (a > 1) {
//         printf("Fibonacci number at 2 is %d\n", s);
//     }

//     for (int i = 2; i < a; i++)
//     {
//         int sum = f + s;
//         f = s;
//         s = sum;

//         printf("Fibonacci number at %d is %d\n", i + 1, s);
//     }

//     return 0;
// }

// //palindrome
// #include <stdio.h>

// int main(int argc, char const *argv[])
// {
//     int a;
//     scanf("%d", &a);

//     int on = a ;

//     int rev = 0 ;
//     while ( a!= 0)
//     {
//         int ld = a % 10 ;
//          rev = (rev * 10 )+ ld;
//         a/=10;
//     }

//     printf("%d\n",rev);

//     if (on == rev)
//     {
//         printf("palindrome");
//     }
//     else {printf("not palindrome");}

//     return 0;
// }

// #include <stdio.h>
// #include <string.h>

// int main(int argc, char const *argv[])
// {
//   char a[1000] ;
//   char x ;

//   puts("enter sentence :");
//   fgets(a,1000,stdin);

//   puts("you want to search ");
//   scanf("%c",&x);

//   int flag = 0 ;//means not presernt

//   for (int i = 0; a[i] != '\0'; i++)
//   {

//     if ( x == a[i])
//     {
//       printf("element is present %c ",x);
//        flag = 1;
//       break;
//       }
//   }

//   if(flag == 0){
//     printf("not present");
//   }

//   return 0;
// }

// do whiel
// #include <stdio.h>
// int main(int argc, char const *argv[])
// {
//   int a;

//   do
//   {
//     printf("enter a number :\n");
//     scanf("%d", &a);
//     printf("you have entered %d\n", a);

//     if (a == 5)
//     {
//       printf("you guess correct\n");
//       break;
//     }

//   } while (1);

//   printf("congo come out of loop");

//   return 0;
// }

// //do till 0
// #include <stdio.h>
// int main(int argc, char const *argv[])
// {
//   int a;
//   int sum = 0 ;

//   do
//   {
//     printf("enter a number :\n");
//     scanf("%d", &a);
//     printf("you have entered %d\n", a);

//     sum = sum + a ;

//     if( a == 0) break;
//   } while (1);

//   printf("congo come out of loop\n");

//   printf("sum is %d",sum)

//   return 0;
// }

//do only posi
// #include <stdio.h>
// int main(int argc, char const *argv[])
// {
//   int a;
//   int sum = 0 ;

//   do
//   {
//     printf("enter a number :\n");
//     scanf("%d", &a);
//     printf("you have entered %d\n", a);

//     if( a > 0) sum += a;

//     if( a == 0) break;
//   } while (1);

//   printf("congo come out of loop\n");

//   printf("sum is %d",sum);

//   return 0;
// }

// // odd or even
// #include <stdio.h>
// int main(int argc, char const *argv[])
// {
//   int a;
//   int sum = 0 ;

//   do
//   {
//     printf("enter a number :\n");
//     scanf("%d", &a);
    
//     if( a % 2 == 0){
//       printf("you have entered %d\n", a);
//     }
//     else{
//       continue;
//     }
//   } while (1);

//   printf("congo come out of loop\n");

  

//   return 0;
// }

// sqyare do
// #include <stdio.h>
// int main(int argc, char const *argv[])
// {
//   int a ;
//   do
//   {
//     scanf("%d",&a);
//     printf("square is %d\n",a*a);

//     if(a==-1) break;
//   } while (1);
  
//   return 0;
// }
