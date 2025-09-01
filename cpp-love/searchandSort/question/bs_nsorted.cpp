#include <iostream>
using namespace std;

int nearly_sorted_arr(int arr[] , int size , int key){

    int s = 0 ;
    int e = size - 1;

    int mid = s + (e-s)/ 2 ;
    

    while(s <= e){ 
        if(arr[mid] == key){
            return mid;
        }
        if( mid-1 >= 0 && arr[mid-1] == key) return mid-1;

        if( mid + 1 < size  &&arr[mid+1]  == key) return mid+1;
        
        if(arr[mid] > key) e = mid-2;

        else s = mid + 2;

        mid = s + (e-s)/2;
       }

       return -1;
}
int main() {
    
    int arr[7] = { 10, 3, 40 , 20 , 50 , 80 , 70
    };

    int key = 40;

    int ans = nearly_sorted_arr
    (arr , 7 , key);

    cout<<ans<<endl;

    return 0;
}