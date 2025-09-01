// //using extra parameter
// #include <stdio.h>


// void decreasing(int x,int a){
//     if(x>a ) return;
//     printf("%d\n",x);
//     decreasing(x+1,a);
//     return ; 
// }

// int main(int argc, char const *argv[])
// {
//     int n;
//     printf("enter n ");
//     scanf("%d",&n);

//      decreasing(1,n);
    

//     return 0;
// }

//after recursive call

#include <stdio.h>


void increasing(int a){
    if(a==0 ) return; //base case
    
    increasing(a-1);//call
    printf("%d\n",a);//print
    return ; 
}

int main(int argc, char const *argv[])
{
    int n;
    printf("enter n ");
    scanf("%d",&n);

    increasing(n);
    

    return 0;
}