#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(int argc, char const *argv[])
{

    int arr[6] = {5, 4, -55, 3, 2, 1};

     // // method 1
      //bubble sort tc = n2 
    // for (int i = 0; i < 6-1; i++) // n-1passes
    // {
    //     // transvesre
    //     for (int j = 0; j < 6 - 1; j++) //i , j = n-1
    //     {
    //         if (arr[j] > arr[j + 1])
    //         {
    //             swap(arr[j], arr[j + 1]);
    //         }
    //     }
    // }

    //method 2 n-1-i
    
    for (int i = 0; i < 6-1; i ++) // n-1passes
    {
        // transvesre
        for (int j = 0; j < 6 - 1-i; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
            } //n-1-i passes 
        }
    }


    for (int i = 0; i < 6; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}