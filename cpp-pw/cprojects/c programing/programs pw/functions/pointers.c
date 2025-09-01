#include <stdio.h>
int main(int argc, char const *argv[])
{
    int a = 5;
    int* x =&a;
    printf("%p\n",&a);
    printf("%p\n",x); // p se address print hoga
     printf("%p\n",&x);
      printf("%d\n",*x);

      *x = 7; // a is changed
      printf("%d\n",*x);
    return 0;
}
