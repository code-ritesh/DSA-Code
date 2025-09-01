#include <iostream>
using namespace std;
int main(int argc, char const *argv[])
{
    int arr[10];

    for (int i = 0; i < 10; i++)
    {
        cout<<"enter your "<<i+1<<" element :";
        cin>>arr[i];
    }

    for (int i = 0; i < 10; i++)
    {
        cout<<arr[i]<<"\n";
    }
    
    return 0;
}
