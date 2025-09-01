#include <iostream>
#include <limits.h>
#include <vector>
using namespace std;

int solve(vector <int> &a , int target){

    // base cases
    if(target == 0) return 0;

    if(target < 0 ) return INT_MAX;

    // 1 case
    int mini = INT_MAX;

    for (int i = 0; i < a.size(); i++)
    {
        int ans = solve(a , target - a[i] );

        if( ans != INT_MAX) mini = min(mini , ans + 1);
    }
    
    return mini;

}


int main() {
    vector <int> a = {1,2};
    int target = 5;

    int ans = solve(a , target);

    cout<<"answer is "<<ans;

    return 0;
}