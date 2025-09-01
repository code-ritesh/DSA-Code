// #include <iostream>
// using namespace std;

// void merge(int *arr , int s , int e){
//     int mid = (s+e)/2;

//     int len1 = mid-s+1;
//     int len2 = e - (mid+1) + 1;

//     int *left = new int[len1]; //create 2 arrays 
//     int *right = new int[len2];

//     int k  = s;
//     for(int i = 0 ; i < len1 ; i++){
//         left[i] = arr[k];
//         k++;
//     }

//     k = mid + 1;
//     for (int i = 0; i < len2; i++)
//     {
//         right[i] = arr[k];
//         k++;
//     }

//     // merge 2 sorted array wla logic
//     int leftidx = 0;
//     int rightidx = 0;

//     int ansidx = s;

//     while (leftidx < len1 && rightidx < len2)
//     {
//         if(left[leftidx] < right[rightidx] ){
//             arr[ansidx] = left[leftidx];
//             ansidx++; leftidx++;
//         }

//         else{
//             arr[ansidx] = right[rightidx];
//             ansidx++ , rightidx++;
//         }
//     }
    
//     while (leftidx < len1)
//     {
//         arr[ansidx] = left[leftidx];
//             ansidx++; leftidx++;
//     }
    
//     while(rightidx < len2){
//         arr[ansidx] = right[rightidx];
//             ansidx++ , rightidx++;
//     }
    
// }


// void mergeSort(int arr[] , int s , int e){
//     //base case
//     if(s >= e) return ;

//     int mid = s + (e-s)/2;

//     mergeSort(arr , s , mid); //left part
//     mergeSort(arr , mid +1 , e); //right part

//     //merge 2 sorted array

//     merge(arr , s , e);




// }

// int main() {
//     int arr[] = {4,5,3,12,12};
//     int n = 5;

//     int s = 0;
//     int e = n-1;

//     mergeSort(arr,s,e);

//     for (int i = 0; i < n ; i++)
//     {
//         cout<<arr[i]<<" ";
//     }

//     return 0;
//}

#include <iostream>
#include <vector>
using namespace std;

void merge2vector(vector<int>& a, vector<int>& b, vector<int>& res) {
    int n1 = a.size();
    int n2 = b.size();
    int i = 0, j = 0, k = 0;

    while (i < n1 && j < n2) {
        if (a[i] < b[j]) {
            res[k] = a[i];
            i++;
        } else {
            res[k] = b[j];
            j++;
        }
        k++;
    }

        while (i < n1) {
        res[k] = a[i];
        i++;
        k++;
    }
    
        while (j < n2) {
        res[k] = b[j];
        j++;
        k++;
    }
}

void mergesort(vector<int>& v) {
    int n = v.size();
    if (n <= 1) return;

    int n1 = n / 2;
    int n2 = n - n/2;

    vector<int> a(n1), b(n2);

    //copy paste

    for (int i = 0; i < n1; i++) {
        a[i] = v[i];
    }

    for (int i = 0; i < n2; i++) {
        b[i] = v[i + n1];
    }

    // magic rec
    mergesort(a);
    mergesort(b);

    //sort 2 vector 

    merge2vector(a, b, v);
    a.clear();
    b.clear(); // to improve space complexitiy from nlogn to n, not necessarily at all
}

int main() {
    int a[] = {5, 1, 3, 0, 4, 9, 6};
    int n = sizeof(a) / sizeof(a[0]);

    vector<int> v(a, a + n);

    cout << "Before sorting:" << endl;
    for (int i = 0; i < n; i++) {
        cout << v[i] << " ";
    }
    cout << endl;

    mergesort(v);

    cout << "After sorting:" << endl;
    for (int i = 0; i < n; i++) {
        cout << v[i] << " ";
    }
    cout << endl;

    return 0;
}