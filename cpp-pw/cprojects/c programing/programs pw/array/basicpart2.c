// // rotate array from k time

// #include <stdio.h>

// void reverse( int arr[], int si ,int ei){
//     for (int  i = si,j=ei; i < j; i++,j--){
//     int temp = arr[i];
//     arr[i] = arr[j];
//     arr[j] = temp;
//     //reversing the array
//     }
    

// }
// int main(int argc, char const *argv[])
// {
//     int arr[7] = {1,2,3,4,5,6,7};

//     int k = 2 ;
//     int n = 7;
    
//     // steps
//     k = k%n;

//     reverse(arr,0,n-1);
//     reverse(arr,0,k-1);
//     reverse(arr,k,n-1);


//     // steps
//     k = k % n;
//     for (int i = 0; i <= 6; i++)
//     {
//         printf( " %d ",arr[i]);
//     }
    
//     return 0;
// }


// // search element and print a certain element 

// #include <stdio.h>
// #include <stdbool.h>

// int main(int argc, char const *argv[])
// {
//     int arr[7] = {1, 2, 3, 4, 5, 6, 7};
//     int x = 4;
//     int idx = -1; // Initialize idx to -1, indicating not found
//     bool flag = false;

//     for (int i = 0; i <= 6; i++)
//     {
//         if (x == arr[i])
//         {
//             idx = i;
//             flag = true;
//             break;
//         }
//     }

//     if (flag == true)
//     {
//         printf("%d is present at index %d\n", x, idx); // Corrected printf statement
//     }
//     else
//     {
//         printf("%d is not present\n", x);
//     }

//     return 0;
// }

// duplicate element and print the duplicate element 

// #include <stdio.h>


// int main(int argc, char const *argv[])
// {
//     int arr[7] = {1, 2, 7, 4, 5, 6, 7};
  
//     for (int  i = 0; i < 7; i++)
//     {
//         for (int j = i+1; j < 7; j++)
//         {
//             if (arr[i] == arr[j])
//             {
//                 printf("%d is duplicate element of array \n",arr[i]);
//                 break;
//             }
            
//         }
        
//     }
    


//     return 0;
// }


// umique element among duplicate element
// #include <stdio.h>
// #include <stdbool.h>

// int main(int argc, char const *argv[])
// {
//     int arr[7] = {1, 7, 7, 4, 2, 4, 7};
//     bool flag;

//     for (int i = 0; i < 7; i++)
//     {
//         flag = true; // Initialize flag for each element
//         for (int j = 0; j < 7; j++)
//         {
//             if (i != j && arr[i] == arr[j])
//             {
//                 flag = false; // If there's a match, set flag to false
//                 break;        // No need to continue checking
//             }
//         }
//         if (flag) // If flag is still true, arr[i] is unique
//         {
//             printf("%d ", arr[i]);
//         }
//     }

//     return 0;
// }
 
 // mehtod true 2
 #include <stdio.h>
#include <stdbool.h>

int main(int argc, char const *argv[])
{
    int arr[7] = {1, 7, 7, 4, 2, 4, 7};
    bool flag = false; 

    for (int i = 0; i < 7; i++)
    {
        flag = false; 
        for (int j = i + 1; j < 7; j++)
        {
            if (arr[i] == arr[j])
            {
                flag = true; 
                
            }
        }
        
        if (!flag) // If flag is still false, the element is unique
        {
            printf("%d ", arr[i]);
            break;
           // Exit the loop once the first non-repeating element is found
        }
    }

    return 0;
}



