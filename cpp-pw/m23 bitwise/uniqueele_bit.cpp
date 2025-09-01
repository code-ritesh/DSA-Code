#include <iostream>

using namespace std;

int main() {
    int arr[7] = {1,1,2,3,3,2,9};
    int n= 7;

    int res = 0;

    for (int  i = 0; i < n; i++)
    {
        res = res ^ arr[i];

    }

    cout<<res;

    
    
    return 0;
}