// #include <stdio.h>
// int main(int argc, char const *argv[])
// {

//     // int a[5] = {55,60,23,14,54};
//     // //printing of array
//     // for (int i = 0; i <= 4; i++)
//     // {
//     //     printf("%d ", a[i]);
//     // }

//     // //input
//     // int arr[5];
//     // for (int i = 0; i <= 4; i++)
//     // {
//     //     printf("enter %d element of array = ",i+1);
//     //     scanf("%d",&arr[i]);

//     // }

//     // for (int  i = 0; i <= 4; i++)
//     // {
//     //     printf("the %d element of array is %d \n",i+1,arr[i]);
//     // }

//     // //reverse of array
//     // int array[6];

//     // for (int i = 0; i <= 5; i++)
//     // {
//     //     printf("enter %d element ",i+1);
//     //     scanf("%d",&array[i]);
//     // }

//     // for (int i = 5; i >=0; i--)
//     // {
//     //     printf("%d ",array[i]);
//     // }

//     return 0;
// }

// marks index print
//  #include <stdio.h>

// int main(int argc, char const *argv[])
// {
//     int marks[10];

//     for (int i = 0; i < 10; i++)
//     {
//         printf("Enter marks of student %d: ", i + 1);
//         scanf("%d", &marks[i]);
//     }

//     for (int i = 0; i < 10; i++)
//     {
//         // printf("Student %d: %d ", i + 1, marks[i]);
//         // if (marks[i] < 33)
//         // {
//         //     printf("Failed\n");
//         // }
//         // else
//         // {
//         //     printf("\n");
//         // }
//         if (marks[i] < 35)
//         {
//             printf("%d ", i);
//         }

//     }

//     return 0;
// }

// sum of array
//  #include <stdio.h>
//  int main(int argc, char const *argv[])
//  {
//      int arr[5] = { 10,20,30,40,50};

//     // int sum = 0 ;
//     int product = 1;
//     for (int i = 0; i < 5; i++)
//     {
//         // sum += arr[i];
//         product = product * arr[i];
//     }

//     // printf("sum of array is %d",sum);
//     printf("product of array is %d",product);

//     return 0;
// }

// max number in array
//  #include <stdio.h>
//  #include <limits.h>
//  int main(int argc, char const *argv[])
//  {
//      int arr[7]= { 1,2,3,44,653,32,-23};

//     // int max = arr[0];
//     int max = INT_MIN;
//     for (int  i = 0; i <= 6; i++)
//     {
//         if( max < arr[i]) max = arr[i];
//     }

//     printf("maximum element is %d",max);

//     return 0;
// }

// minimum number
//  #include <stdio.h>
//  #include <limits.h>
//  int main(int argc, char const *argv[])
//  {
//      int arr[7]= { 1,2,3,44,653,32,-23};

//     // int max = arr[0];
//     int min = INT_MAX;
//     for (int  i = 0; i <= 6; i++)
//     {
//         if( min > arr[i]) min = arr[i];
//     }

//     printf("minimum element is %d",min);

//     return 0;
// }

// change odd integer into 2 multiple and even by plus 10

// #include <stdio.h>

// int main(int argc, char const *argv[])
// {
//     int arr[8]= { 1,2,3,4,5,6,7,8};

//     for (int i = 0; i < 8; i++)
//     {
//         if( i % 2 == 0 ) arr[i]= arr[i] + 10;
//         else arr[i] =  arr[i] * 2;
//     }

//     for (int i = 0; i <= 7; i++)
//     {
//         printf("%d ", arr[i]);
//     }

//     return 0;
// }

// sum of odd and even difference
//  #include <stdio.h>

// int main(int argc, char const *argv[])
// {
//     int arr[7]= { 1,2,3,4,5,6,7};

//     int sumevn = 0 , sumodd = 0 ;

//     for (int i = 0; i <= 6 ; i++)
//     {
//         if( i % 2 == 0 ) sumevn = sumevn + arr[i];
//         else sumodd = sumodd + arr[i];
//     }

//     int result = sumevn - sumodd;
//     printf("%d", result);

//     return 0;
// }

// print number greater than x and count it
// #include <stdio.h>

// int main(int argc, char const *argv[])
// {

//     int x = 5;
//     int arr[7]= { 1,2,3,4,5,6,7};

//     int count = 0;

//     for (int i = 0; i <= 6 ; i++)
//     {
//         if( x < arr[i ]){ printf("%d \n ", arr[i]);
//         count++;}

//     }

//     printf("%d ",count );

//     return 0;
// }

// pair sum equal to x
// #include <stdio.h>

// int main(int argc, char const *argv[])
// {
//     int arr[8]= { 1,2,3,4,5,6,7,8};
// int totalpair = 0;
//     int x = 12;

//     for (int i = 0; i <= 7; i++)
//     {
//         for (int  j = i+1; j <=7; j++)
//         {
//             if( arr[i] + arr[j] == x) {totalpair++;
//             printf(" %d %d " , arr[i], arr[j]);}
//         }

//     }

//     printf("%d",totalpair);

//     return 0;
// }

// triplet summ equal to x
// #include <stdio.h>

// int main(int argc, char const *argv[])
// {
//     int arr[8] = {1, 2, 3, 4, 5, 6, 7, 8};
//     int totaltriplet = 0;
//     int x = 12;

//     for (int i = 0; i <= 7; i++)
//     {
//         for (int j = i + 1; j <= 7; j++)
//         {
//             for (int k = j + 1; k <= 7; k++) // Corrected condition from 'i' to 'k'
//             {
//                 if (arr[i] + arr[j] + arr[k] == x)
//                 {
//                     totaltriplet++;
//                     printf("%d %d %d\n", arr[i], arr[j], arr[k]); // Corrected printf statement
//                 }
//             }
//         }
//     }

//     printf("%d\n", totaltriplet);

//     return 0;
// }

// second largest number in array
#include <stdio.h>
#include <limits.h>
int main(int argc, char const *argv[])
{
    //  int arr[7]= { 1,2,3,44,653,32,-23};
    int arr[7] = {7, 6, 5, 23, 56, 0, -1};

    // int max = arr[0];
    int max = INT_MIN;
    int smax = INT_MIN;

    // for both loop inc or dec it works
    for (int  i = 0; i <= 6; i++)
    {
        if( max < arr[i]) max = arr[i];
    }

    for (int  i = 0; i <= 6; i++)
    {
        if( arr[i] != max && smax < arr[i]) smax = arr[i];
    }

    // only if coonditon suitable for array with increasing order else if for both
    // largest element repeat for 2 3 time
    //  second largest elemeent in  1 lloop

    // for (int i = 0; i <= 6; i++)
    // {
    //     if (max < arr[i])
    //     {
    //         smax = max;
    //         max = arr[i];
    //     }
    //     else if (smax < arr[i] && max != arr[i])
    //     {
    //         smax = arr[i];
    //     }
    // }

    printf(" second maximum element is %d", smax);

    return 0;
}

// rveerse of a array
// #include <stdio.h>
// int main(int argc, char const *argv[])
// {
//     int arr[7] = {1,2,3,4,5,6,7};
//     int brr[7];

//     // for (int i = 0; i <= 6; i++)
//     // {
//     //     brr[i] = arr[7-1-i]; // size-1-i
//     // }

//     for (int i = 6 ; i>=0 ; i--)
//     {
//         brr[i] = arr[7-1-i]; // size-1-i
//     }
//     for (int i = 0; i <= 6; i++)
//     {
//         printf( " %d ",brr[i]);
//     }
    
//     return 0;
// }

// //reverse arrau without using extra array

// #include <stdio.h>

// void reverse( int arr[]){
//     int i = 0 ;
//     int j = 6;
//     int temp = arr[i];
//     arr[i] = arr[j];
//     arr[j] = temp;
//     i++;
//     j--;

// }
// int main(int argc, char const *argv[])
// {
//     int arr[7] = {1,2,3,4,5,6,7};

//     reverse(arr);
    
//     for (int i = 0; i <= 6; i++)
//     {
//         printf( " %d ",arr[i]);
//     }
    
//     return 0;
// }


// //palindrome or not 

// #include <stdio.h>

// int main(int argc, char const *argv[])
// {
//     int arr[7] = {9,0,0,0,0,0,9};
//     int brr[7];

//     for (int i = 0; i < 7; i++)
//     {
//         brr[i] = arr[6 - i]; // Reverse the array
//     }

   

//     for (int i = 0; i < 7; i++)
//     {
//         if (arr[i] != brr[i])
//         {
//             printf("it is not palindrome ");
//             break;
//         }
//         else{
//             printf("it is  palindrome ");
//             break;
//         }
//     }

    

//     return 0;
// }


