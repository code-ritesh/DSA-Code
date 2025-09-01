#include <iostream>
#include <vector>
using namespace std;

// largest elemnt before smallest element 

int findpivot(vector <int> a){
    int s = 0;
    int e =  a.size()-1;

    int mid =  s + (e-s)/2;

    while (s <= e)
    {
        if(s == e) return s;
        
        if(mid <= e && a[mid] > a[mid + 1]) return mid;

        if(mid-1 >= s && a[mid-1] > a[mid] ) return mid-1;

        if( a[mid] > a[s] ) s = mid+1;

        else e = mid-1;

        mid =  s + (e-s)/2;

    }
    
    return -1;
}

int main() {
    
    vector <int> a;
    a = {9,10,2,4,6};

    int ans = findpivot(a);

    cout<<ans<<endl;
    cout<<a[ans]<<endl;

    return 0;
}