#include <iostream>
#include <vector>

using namespace std;


// m1 brute force duplicTE EXELEMT
int main(int argc, char const *argv[])
{
    bool flag = false;
    int n;
    cin>>n;
     
    int arr[n];
    int maxcount = 1;
    int count = 0 ;

    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }

    for (int i = 0; i < n; i++)
    {
        int count = 0 ;
        for(int j = i+ 1 ; j < n ; j++){
            if (arr[i] == arr[j])
            {
                cout<<arr[i];
                flag = true;
                break;
            }
            
        }
        if(flag == true) break;
    }

    
    
    return 0;
}
