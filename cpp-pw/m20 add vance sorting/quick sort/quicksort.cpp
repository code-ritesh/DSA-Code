// #include <iostream>
// #include <vector> 
// using namespace std;

// int partition(int arr[] , int si , int ei){
//     int pivotelement = arr[(si+ei)/2];
//     int count = 0 ;

//     for(int i = si  ; i <= ei ; i++){
//         if( i == (si+ei)/2) continue;
//         if(arr[i] <= pivotelement) count++;
        
//     }

//     int pivotidx = count + si; //correct place of pivot idx element
//     swap(arr[(si + ei)/2], arr[pivotidx]);
//     int i = si;
//     int j = ei ;

//     // sort zeros and ones  

//     while (i < pivotidx && j > pivotidx)
//     {
//         if( arr[i] < pivotelement) i++;
//         if( arr[j] >pivotelement) j--;
//         else if( arr[i] > pivotelement && arr[j] <= pivotelement
//         ){
//             swap(arr[i],arr[j]);
//             i++;
//             j--;
//         }
//     }
    
//     return pivotidx;

// }

// void quicksort(int arr[] , int si , int ei){

//     // base case
//     if(si >= ei) return;


//     int pivotidx = partition(arr,si,ei); 
//     // arr = 4 1 3 2 5 7 8 6
    
//     quicksort(arr,si,pivotidx-1);
//     quicksort(arr,pivotidx+1,ei);
// }

// int main(int argc, char const *argv[]){
//     int arr[] = {5,1,8,2,7,6,3,4} ;

//     int n = sizeof(arr)/sizeof(arr[0]);

    

//     for (int  i = 0; i < n; i++)
//     {
//         cout<<arr[i]<<" ";
//     }
//     cout<<endl;
    

//     quicksort(arr,0,n-1);

//     for (int  i = 0; i < n; i++)
//     {
//         cout<<arr[i]<<" ";
//     }
//     cout<<endl;
//     return 0;
// }

#include<iostream>
using namespace std;


int partition( int arr[], int s, int e) {

    int pivot = arr[s];

    int cnt = 0;
    for(int i = s+1; i<=e; i++) {
        if(arr[i] <=pivot) {
            cnt++;
        }
    }

    //place pivot at right position
    int pivotIndex = s + cnt;
    swap(arr[pivotIndex], arr[s]);

    //left and right wala part smbhal lete h 
    int i = s, j = e;

    while(i < pivotIndex && j > pivotIndex) {

        while(arr[i] <= pivot) 
        {
            i++;
        }

        while(arr[j] > pivot) {
            j--;
        }

        if(i < pivotIndex && j > pivotIndex) {
            swap(arr[i++], arr[j--]);
        }

    }

    return pivotIndex;

}

void quickSort(int arr[], int s, int e) {

    //base case
    if(s >= e) 
        return ;

    //partitioon karenfe
    int p = partition(arr, s, e);

    //left part sort karo
    quickSort(arr, s, p-1);

    //right wala part sort karo
    quickSort(arr, p+1, e);

}

int main() {

    int arr[10] = {2,4,1,6,9 ,9,9,9,9,9};
    int n = 10;

    quickSort(arr, 0, n-1);

    for(int i=0; i<n; i++) 
    {
        cout << arr[i] << " ";
    } cout << endl;


    return 0;
}