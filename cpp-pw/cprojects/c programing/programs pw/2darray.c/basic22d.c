// #include <stdio.h>
// int main()
// {
//     // int arr[2][2] = {{1,2},{3,4}};

//     // //printing 
//     // for (int i = 0; i <2; i++)
//     // {
//     //     for (int  j = 0; j < 2; j++)
//     //     {
//     //         printf("%d ",arr[i][j]);
//     //     }
        
//     //     printf("\n");
//     // }

//     //input of array

//     int r,c ;
//     printf("enter rows ");
//     scanf("%d",&r);

//     printf("enter columns ");
//     scanf("%d",&c);

//     int arr[r][c];
//     for (int i = 0; i < r; i++)
//     {
//         for (int  j = 0; j < c; j++)
//         {
//             printf("enter %d %d element ",i+1,j+1);
//             scanf("%d",&arr[i][j]);
//         }
        
//     }
//     for (int i = 0; i <r; i++)
//     {
//         for (int  j = 0; j < c; j++)
//         {
//             printf("%d ",arr[i][j]);
//         }
        
//         printf("\n");
//     }
    
//     return 0;
// }

// // sum  of 2 matrix 
// #include <stdio.h>

// int main() {
//     int r1, c1; // Dimensions of the first matrix
//     printf("For the first matrix:\n");
//     printf("Enter number of rows: ");
//     scanf("%d", &r1);
//     printf("Enter number of columns: ");
//     scanf("%d", &c1);

//     int arr[r1][c1]; // First matrix

//     // Input for the first matrix
//     for (int i = 0; i < r1; i++) {
//         for (int j = 0; j < c1; j++) {
//             printf("Enter element [%d][%d]: ", i + 1, j + 1);
//             scanf("%d", &arr[i][j]);
//         }
//     }

//     int r2, c2; // Dimensions of the second matrix
//     printf("\nFor the second matrix:\n");
//     printf("Enter number of rows: ");
//     scanf("%d", &r2);
//     printf("Enter number of columns: ");
//     scanf("%d", &c2);

//     int brr[r2][c2]; // Second matrix

//     // Input for the second matrix
//     for (int i = 0; i < r2; i++) {
//         for (int j = 0; j < c2; j++) {
//             printf("Enter element [%d][%d]: ", i + 1, j + 1);
//             scanf("%d", &brr[i][j]);
//         }
//     }

//     // Check if matrices can be added
//     if (r1 != r2 || c1 != c2) {
//         printf("Matrices cannot be added. Dimensions are not compatible.\n");
//         return 0;
//     }

//     // Addition of matrices
//     int result[r1][c1];
//     for (int i = 0; i < r1; i++) {
//         for (int j = 0; j < c1; j++) {
//             result[i][j] = arr[i][j] + brr[i][j];
//         }
//     }

//     // Displaying the result
//     printf("\nResultant matrix after addition:\n");
//     for (int i = 0; i < r1; i++) {
//         for (int j = 0; j < c1; j++) {
//             printf("%d ", result[i][j]);
//         }
//         printf("\n");
//     }

//     return 0;
// }

// // rowa with max 1 in 01 matrix
// #include <stdio.h>
// int main()
// {
//     int arr[3][4] = {{1,0,1,1},{0,1,0,1},{1,0,0,1}};

//     int maxcount = 0;
//     int maxindex= -1;
//     for (int i = 0; i < 3; i++)
//     {
//         int count = 0 ;
//         for (int j = 0; j< 4; j++)
//         {
//             if( arr[i][j] == 1) count++;
//         }
//         if(maxcount < count) {maxcount = count ;
//         maxindex = i;
//         }
//     }
    
//     printf("%d %d",maxcount,maxindex);

//     return 0;
// }

// //transpose of matrix and store it in separate array
// #include <stdio.h>
// int main()
// {
//     int r,c ;
//     printf("enter rows ");
//     scanf("%d",&r);

//     printf("enter columns ");
//     scanf("%d",&c);

//     int arr[r][c];
//     for (int i = 0; i < r; i++)
//     {
//         for (int  j = 0; j < c; j++)
//         {
//             printf("enter %d %d element ",i+1,j+1);
//             scanf("%d",&arr[i][j]);
//         }
        
//     }

//     // transpose and forn storing it in another matrix
//     int brr[c][r];
//     printf("transpose of matrix \n");
//     for (int i = 0; i <c; i++)
//     {
//         for (int  j = 0; j < r; j++)
//         {
//             // printf("%d ",arr[j][i]);
//             brr[i][j] = arr[j][i];

//         }
        
//         printf("\n");
//     }
    
//     // brr matrix printing
//     for (int  i = 0; i <c ; i++)
//     {
//         for (int j = 0; j< r; j++)
//         {
//             printf("%d ",brr[i][j]);
//         }
//         printf("\n");
//     }
    
//     return 0;
// }

// // transpose of matrix without using extra arr , variable
#include <stdio.h>

int main() {
    int n;
    printf("Enter the number of rows and columns: ");
    scanf("%d", &n);

    int arr[n][n];
    printf("Enter the elements of the matrix:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("Enter element [%d][%d]: ", i + 1, j + 1);
            scanf("%d", &arr[i][j]);
        }
    }

    printf("Original matrix:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    
    printf("Transpose of the matrix:\n");
    for (int i = 0; i < n; i++) {
        for (int j = i; j < n; j++) {
            
            int temp = arr[i][j];
            arr[i][j] = arr[j][i];
            arr[j][i] = temp;
        }
    }

    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}

// // roate 90 degree clockiwse 
// #include <stdio.h>

// int main() {
//     int n;
//     printf("Enter the number of rows and columns: ");
//     scanf("%d", &n);

//     int arr[n][n];
//     printf("Enter the elements of the matrix:\n");
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < n; j++) {
//             printf("Enter element [%d][%d]: ", i + 1, j + 1);
//             scanf("%d", &arr[i][j]);
//         }
//     }

//     printf("Original matrix:\n");
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < n; j++) {
//             printf("%d ", arr[i][j]);
//         }
//         printf("\n");
//     }

    
//     printf("rotation by 90 of the matrix:\n");
//     for (int i = 0; i < n; i++) {
//         for (int j = i; j < n; j++) {
            
//             int temp = arr[i][j];
//             arr[i][j] = arr[j][i];
//             arr[j][i] = temp;
//         }
//     }

//     // for rotation 
//     for (int i = 0; i < n; i++)
//     {
//         int j = 0;
//         int k = n-1;
//         while (j < k)
//         {
//             // swap
//             int temp = arr[i][j];
//             arr[i][j] = arr[i][k];
//             arr[i][k]=temp;
//             j++;
//             k--;
//         }
        
//     }
    

    
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < n; j++) {
//             printf("%d ", arr[i][j]);
//         }
//         printf("\n");
//     }

//     return 0;
// }




