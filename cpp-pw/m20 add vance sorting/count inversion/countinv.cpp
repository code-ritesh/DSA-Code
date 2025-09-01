#include <iostream>
#include <vector> 
using namespace std;

int main(int argc, char const *argv[])
{
    int arr[ ] = { 5,1,3,0,4,9,6}; //4 + 1+ 1 +1 = 7

    int n = sizeof(arr)/sizeof(arr[0]);

    int count = 0 ;

    for (int  i = 0; i < n; i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    

    vector <int> v(arr,arr+n);

    for(int i = 0 ; i < n-1 ; i++){
        for (int  j = i ; j < n ; j++)
        {
            if( v[i] > v[j]) count++;
        }
        
    }

    cout<<count;

    

    return 0;
}
