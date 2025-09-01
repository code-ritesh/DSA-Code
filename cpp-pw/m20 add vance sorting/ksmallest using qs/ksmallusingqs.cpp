#include <iostream>
#include <vector> 
using namespace std;

int partition(int arr[] , int si , int ei){
    int pivotelement = arr[(si+ei)/2];
    int count = 0 ;

    for(int i = si  ; i <= ei ; i++){
        if( i == (si+ei)/2) continue;
        if(arr[i] <= pivotelement) count++;
        
    }

    int pivotidx = count + si;
    swap(arr[(si + ei)/2], arr[pivotidx]);
    int i = si;
    int j = ei ;

    // sort zeros and ones  

    while (i < pivotidx && j > pivotidx)
    {
        if( arr[i] < pivotelement) i++;
        if( arr[j] >pivotelement) j--;
        else if( arr[i] > pivotelement && arr[j] <= pivotelement
        ){
            swap(arr[i],arr[j]);
            i++;
            j--;
        }
    }
    
    return pivotidx;

}

int kthsmallest(int arr[] , int si , int ei,int k){

    int pivotidx = partition(arr,si,ei); 
    // arr = 4 1 3 2 5 7 8 6

    if(pivotidx + 1 == k ) return  arr[pivotidx];

    else if(pivotidx + 1 < k ) return kthsmallest(arr,pivotidx+1,ei,k);

    else return  kthsmallest(arr,si,pivotidx-1,k);
    


    
   
}

int main(int argc, char const *argv[]){
    int arr[] = {5,18,82,20,7,6,31,4,-8} ;

    int n = sizeof(arr)/sizeof(arr[0]);

    

    for (int  i = 0; i < n; i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    int k = 4;
    

    cout<<kthsmallest(arr,0,n-1,k);

    
    cout<<endl;
    return 0;
}