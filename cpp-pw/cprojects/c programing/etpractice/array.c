// #include <stdio.h>
// int main(int argc, char const *argv[])
// {
//     int arr[10];
//     for (int  i = 0; i < 10; i++)
//     {
//         printf("enter %d element = ",i+1);
//         scanf(" %d",&arr[i]);
//     }

//     int sum = 0 ;
//     for (int  i = 0; i < 10; i++)
//     {
//         sum += arr[i];
//     }

//     int avg = sum / 10;

//     printf("sum is %d and avg is %d",sum,avg);
    
    
//     return 0;
// }

// #include <stdio.h>
// int main(int argc, char const *argv[])
// {
    // int arr[10];
    // for (int  i = 0; i < 10; i++)
    // {
    //     printf("enter %d element = ",i+1);
    //     scanf(" %d",&arr[i]);
    // }

    // int x ;
    // printf("number want to search ");
    // scanf("%d",&x);
    // int count = 0 ;

    // int sum = 0 ;
    // for (int  i = 0; i < 10; i++)
    // {
    //     if (x == arr[i])
    //     {
    //         // printf("%d is occured at %d ",x,i);
    //         count++;
    //     }
        
//     }

// printf("%d occured at %d",x,count);
//     return 0;
// }

// #include <stdio.h>
// int main(int argc, char const *argv[])
// {
//         int arr[10];
//     for (int  i = 0; i < 10; i++)
//     {
//         printf("enter %d element = ",i+1);
//         scanf(" %d",&arr[i]);
//     }

   
//    int max = arr[0];
//    int smax = arr[0]; 
//    for (int  i = 0; i < 10; i++)
//    {
//      if (  max < arr[i])
//     {
//         // min = arr[i];
//         max = arr[i];
//     }
    
//    }

//    for (int  i = 0; i < 10; i++)
//    {
//     if ( smax < arr[i] && arr[i] != max)
//     {
//         smax = arr[i];
//     }
    
//    }
   

//     // for (int  i = 0; i <= 6; i++)
//     // {
//     //     if( arr[i] != max && smax < arr[i]) smax = arr[i];
//     // }
//    printf("max is %d and second max is %d",max,smax);
   

    
//     return 0;
// }


// // array is sorted or not
// #include <stdio.h>
// int main(int argc, char const *argv[])
// {
//         int arr[10];
//     for (int  i = 0; i < 10; i++)
//     {
//         printf("enter %d element = ",i+1);
//         scanf(" %d",&arr[i]);
//     }

//     int a = 1;
//     int d = 1;

//     for (int  i = 1; i < 10; i++)
//     {
//         if (arr[i] >  arr[i-1])
//         {
//             d = 0 ;
//         }

//         if( arr[i] < arr[i-1]) a= 0;
        
//     }
    
//     if( a|| d) printf("sorted");
//     else printf("not sorted ");
//     return 0;
// }

// #include <stdio.h>
// int main(int argc, char const *argv[])
// {
//         int arr[10];
//     for (int  i = 0; i < 10; i++)
//     {
//         printf("enter %d element = ",i+1);
//         scanf(" %d",&arr[i]);
//     }

//  int brr[10] ;
//  int j = 0 ;

//  for (int i = 9; i >= 0; i--)
//  {
//     brr[j]=  arr[i];
//     j++;
//  }
 
//  for (  j = 0; j < 10; j++)
//  {
//     printf("%d ",brr[j]);
//  }
 
//     return 0;
// }