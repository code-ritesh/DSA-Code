#include <string>
#include <iostream>
#include <vector> // will work in all element only
using namespace std;



int main()
{

    int arr[] = {1, 2, 3, 4};
    

    for (int i = 0; i < 4; i++)
    {
        for (int  k = i; k < 4; k++)
        {
            for (int j = 0; j <= k; j++)
            {
                cout<<arr[j];
            }
            cout<<endl;
        }
        
    }
    

    

    return 0;
}