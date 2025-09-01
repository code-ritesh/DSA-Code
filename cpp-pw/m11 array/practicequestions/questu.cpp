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

    for (int i = 0; i < 10; i++)
    {
        if (arr[i] < 35)
        {
            cout<<i<<" ";
        }
        
    }
    
    return 0;
}