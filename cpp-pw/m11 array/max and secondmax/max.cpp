#include <iostream>
using namespace std;
int main(int argc, char const *argv[])
{
    int arr[10];

    
    

    for (int i = 0; i < 10; i++)
    {
        cout<<"enter your "<<i+1<<" marks  :";
        cin>>arr[i];
    }

    int max = arr[0];
    int min = arr[0];

    for (int i = 0; i < 10; i++)
    {
       
        if (max < arr[i])
        {
            max = arr[i];
        }
        
        if (min > arr[i])
        {
            min = arr[i];
        }
        
    }

    cout<<"max is "<<max<<"and min is "<<min;
    
    return 0;
}