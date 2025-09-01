#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(int argc, char const *argv[])
{

    int arr[9] = {5,0,1,2,0,0,4,0,3};
    int n = 9 ;

    
    for (int i = 0; i < n-1; i ++) // n-1passes
    {
        // transvesre
        for (int j = 0; j < n-1-i; j++)
        {
            if (arr[j] == 0)
            {
                swap(arr[j], arr[j + 1]);
            } //n-1-i passes 
        }
    }


    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}