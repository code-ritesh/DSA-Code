#include <iostream>
using namespace std;
int main(int argc, char const *argv[])
{
    int arr[10];

    int x ;
    

    for (int i = 0; i < 10; i++)
    {
        cout<<"enter your "<<i+1<<" marks  :";
        cin>>arr[i];
    }

    cout<<"enter element";
    cin>>x;

    for (int i = 0; i < 10; i++)
    {
       
        if ( arr[i] == x)
        {
            cout<<"it is present\n";
        }
        
    }
    
    return 0;
}
