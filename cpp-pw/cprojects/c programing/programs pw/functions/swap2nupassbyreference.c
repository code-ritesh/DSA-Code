#include <stdio.h>

void swap(int* x , int* y){
    int temp  ;

    temp = *x;
    *x = *y; // a = 9 
    // int* == integer ka address
    // int** == pointer ka address / int* ka address
    *y = temp;
    
    return;
}

int main(int argc, char const *argv[])
{
    int a = 2;
    int b = 9;

    swap(&a,&b);

    printf("a is %d\n",a);
    printf("b is %d\n",b);
    return 0;
}
