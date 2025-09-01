#include <stdio.h>

int main()
{
    float s1, s2, s3, s4, s5, t,p;
    printf("enter your s1 marks here :\n");
    scanf("%f", &s1);

    printf("enter your s2 marks here :\n");
    scanf("%f", &s2);

    printf("enter your s3 marks here :\n");
    scanf("%f", &s3);

    printf("enter your s4 marks here :\n");
    scanf("%f", &s4);

    printf("enter your s5 marks here :\n");
    scanf("%f", &s5);

    t = s1 + s2 + s3 + s4 + s5;
    printf("the total is : %f", t);

    p = (t/5) ;
    printf("the percentage is : %f\n",p);
    return 0;
}