// #include <stdio.h>

// void hello(){
//     printf("hello world \n");
// }
// int main(int argc, char const *argv[])
// {
//     hello();
//     hello();
//     return 0;
// }

// #include <stdio.h>

// int sum(int a ,int b ,int c ,int d){
//     return a+b+c+d;
// }
// int main(int argc, char const *argv[])
// {
//     int  x , y ,z ,w;
//     scanf("%d %d %d %d",&x,&y,&z,&w);

//     int sum4 = sum(x,y,w,z);
//     printf("sum is %d ",sum4);
//     return 0;
// }

// #include <stdio.h>

// int square(int a){
//     return a*a;
// }
// int main(int argc, char const *argv[])
// {
//     int  x ;
//     scanf("%d",&x);

//     int sum4 = square(x);
//     printf("square is %d ",sum4);
//     return 0;
// }

// #include <stdio.h>

// float g(float a, float b){
//     if(a > b) return a;
//     else return b;
// }
// int main(int argc, char const *argv[])
// {
//     float  x , y ;
//     scanf("%f %f",&x,&y);

//      float g2 = g(x,y);
//     printf("greater is %f",g2);
//     return 0;
// }

// #include <stdio.h>

// int sum(int a ,int b ,int c ,int d,int e){
//     return a+b+c+d;
// }
// int main(int argc, char const *argv[])
// {
//     int  x , y ,z ,w,e;
//     scanf("%d %d %d %d %d",&x,&y,&z,&w,&e);

//     int sum4 = sum(x,y,w,z,e);
//     printf("sum is %d \n",sum4);

//     int avg = sum4/5;
//     printf("%d",avg);
//     return 0;
// }

// #include <stdio.h>

// int fibo(int a){
//     if( a == 1 || a == 2) return 1;

//     return fibo(a-1) + fibo(a-2);
// }
// int main(int argc, char const *argv[])
// {
//     int  x;
//     scanf("%d",&x);

//     int fibon = fibo(x);
//     printf("fibo is %d at %d",fibon,x);

//     return 0;
// }