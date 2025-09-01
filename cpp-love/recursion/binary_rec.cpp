#include <iostream>
#include <vector>

using namespace std;

int rec_bin(vector <int> a , int key , int s , int e){

    int mid = s + (e-s)/2;

    if(s > e) return -1;


    if(a[mid] == key) return mid;

    // mid less than key

    if(a[mid] < key) return rec_bin(a , key , mid + 1 , e);
    else return rec_bin(a , key , s  , mid-1);
}

int main() {
    vector <int> a = {1,2,3,4,5,10};

    int s = 0 ;
    int e = a.size()-1;

    int key ;
    cin>>key;

    int ans = rec_bin(a , key , s , e);

    cout<<ans<<endl;

    return 0;
}