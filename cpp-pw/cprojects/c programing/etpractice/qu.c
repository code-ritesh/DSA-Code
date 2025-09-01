// #include <stdio.h>
// #include <string.h>
// int main(int argc, char const *argv[])
// {
//     char a[100];

//     puts("enter your name :");
//     fgets( a , 100 , stdin);

//     printf("welcome %s to kg coding",a);
//     return 0;
// }

// #include <stdio.h>
// int main(int argc, char const *argv[])
// {
//     int a;
//     float b ;
//     char c ;
//     double d ;

//     printf("%d %d %d %d",sizeof(a),sizeof(b),sizeof(c),sizeof(d));
//     return 0;
// }

// #include <stdio.h>
// int main(int argc, char const *argv[])
// {
//     // int a ;
//     // scanf("%d",&a);

//     // printf("square is %d",a*a);

//     const float piv = 3.14159;
//     // float a ;
//     // scanf("%f",&a);

//     // printf("circumference is %.2f",2*piv *a);

//     float a ;
//     scanf("%f",&a);
//     printf("area is %.2f",piv*a*a);

//     return 0;
// }

// swap 2 numbers
// #include <stdio.h>
// int main(int argc, char const *argv[])
// {
//     int a , b ;
//     scanf("%d %d",&a,&b);

//     int temp = a ;
//     a = b ;
//     b = temp ;

//     printf("a = %d b = %d",a,b);
//     return 0;
// }

// calcu
// #include <stdio.h>
// int main(int argc, char const *argv[])
// {
//     char op;
//     float a, b;
//     scanf("%f %f", &a, &b);

//     printf("enter operation ");
//     scanf(" %c", &op);

//     switch (op)
//     {
//     case '+':
//         printf("sum is %f", a + b);
//         break;
//     case '-':
//         printf("difference is %f", a - b);
//         break;
//     case '*':
//         printf("product is %f", a * b);
//         break;
//     case '/':
//         printf("divide is %f", a / b);
//         break;

//     default:
//         printf("invalid operation");
//         break;
//     }

//     return 0;
// }

// ci
// #include <stdio.h>
// #include <math.h>
// int main(int argc, char const *argv[])
// {
//     // float p , r , t ;
//     // scanf("%f %f %f",&p,&r,&t);

//     // float ci = p * pow((100+r)/100,t);

//     // printf("%f", ci );

//     int x = 5 ;
    
//     float a = (float)x;
//     printf("%f %d",a,x);
//     return 0;
// }

// // leap year
// #include <stdio.h>
// int main(int argc, char const *argv[])
// {
//     int y;
//     scanf("%d",&y);

//     if ( y % 400 == 0 )
//     {
//         printf("leap year");
//     }
//     else if ( y % 4 == 0 && y % 100 !=0)
//     {
//         printf("leap year");
//     }
//     else{
//         printf("not a  leap year");
//     }
    
    
//     return 0;
// }

// #include <stdio.h>
// int main(int argc, char const *argv[])
// {
//     float f ;
//     scanf("%f",&f);

//     float c = (f-32) * 5/9;
//     printf("%.2f",c);
//     return 0;
// }

//3
// #include <stdio.h>
// int main(int argc, char const *argv[])
// {
//     int a,b,c;
//     scanf("%d %d %d",&a,&b,&c);

//     if (a >b && a > c)
//     {
//         printf("%d is large",a);
//     }
//     else if ( b >c && b > a)
//     {
//         printf("%d is large",b);
//     }
//     else{
//         printf("%d is large",c);
//     }
    
    
//     return 0;
// }
