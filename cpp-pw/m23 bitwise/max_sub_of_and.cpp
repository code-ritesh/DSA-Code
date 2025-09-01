#include <iostream>
#include <vector>
using namespace std;

int main() {
    
    int arr[] = {12,3,1,6,1,6,6,6,6,4,3,8,13,13,13,13,8};

    int n = 17;

    int max_ele = INT16_MIN;
    int count = 0;
    int ans = 0 ;

    for (int  i = 0; i < n; i++)
    {
        if( arr[i] > max_ele){
            max_ele = arr[i];
            count = 1;
            ans = max(count , ans);
        }
        else if (arr[i] == max_ele){
            count++; 
            ans = max(count , ans);
        }
    }

    cout<<ans<<endl;
    
    
    return 0;
}