// #include <iostream>
// #include <vector>
// using namespace std;

// void merge2vector(vector<int> &a, vector<int> &b, vector<int> &res) {
//     int n1 = a.size();
//     int n2 = b.size();

//     int i = 0, j = 0, k = 0;

//     // Merge while sorting in descending order
//     while (i < n1 && j < n2) {
//         if (a[i] >= b[j]) {  // Sort in descending order
//             res[k] = a[i];
//             i++;
//         } else {
//             res[k] = b[j];
//             j++;
//         }
//         k++;
//     }

//     // Copy remaining elements of a
//     while (i < n1) {
//         res[k] = a[i];
//         i++;
//         k++;
//     }

//     // Copy remaining elements of b
//     while (j < n2) {
//         res[k] = b[j];
//         j++;
//         k++;
//     }
// }

// void merge1v(vector<int> &v) {
//     int n = v.size();
//     if (n <= 1) return;

//     int n1 = n / 2;
//     int n2 = n - n1;

//     // array define and copy
//     vector<int> a(n1), b(n2);

//     for (int i = 0; i < n1; i++) {
//         a[i] = v[i];
//     }

//     for (int i = 0; i < n2; i++) {
//         b[i] = v[i + n1];
//     }

//     // split and merge 2 arrays
//     merge1v(a);
//     merge1v(b);

//     // merge sorted arrays a and b back into v
//     merge2vector(a, b, v);
// }

// int main() {
//     int arr[] = { 20, 16, 14, 12, 10, 7, 5, 4, 2, 0 };
//     vector<int> v(arr, arr + 10);

//     merge1v(v);

//     // Print the sorted array in descending order
//     for (int i = 0; i < 10; i++) {
//         cout << v[i] << " ";
//     }

//     return 0;
// }


#include <iostream>
#include <vector>
using namespace std;

void merge2vector(vector <int> &a,vector <int> &b,vector <int> &res){
    int n1 = a.size();
    int n2 = b.size();

    
    int i = 0 , j = 0 , k = 0 ;
    // 20,16,14,12,10,7,5,4,2,0
    // 20,16,14,12,10
    // 7,5,4,2,0

    while ( i < n1 && j < n2)
    {
        if ( a[i] <= b[j])
        {
            res[k] = b[j];
            j++;
        }
        else{
            res[k] = a[i];
            i++;
        }
        k++;
    }

    if( i == n1 ){
        while ( j < n2)
        {
            res[k] = b[j];
            j++;
            k++;
        }
        
    }

    if ( j == n2)
    {
        while(i < n1){
        res[k] = a[i];
            i++;
            j++;
        }
    }
    

    
}

void merge1v(vector <int> &v){
    int n = v.size();
    if( n == 1) return ;

    int n1 = n/2;
    int n2 = n - n/2;

    // array define and coppy paste
    vector <int> a(n1) , b(n2);

    for (int i = 0; i < n1; i++)
    {
        a[i] = v[i];
    }

    for (int i = 0; i < n2; i++)
    {
        b[i] = v[i + n1];
    }

    // split and merge 2 array

    merge1v(a);
    merge1v(b);

    merge2vector(a,b,v);

}


int main(int argc, char const *argv[])
{
    int arr[ ] = { 20,16,14,12,10,7,5,4,2,0};

    int n = sizeof(arr)/sizeof(arr[0]);

    vector <int> v(arr,arr+n);

    merge1v(v);
    
     for (int  i = 0; i < 10; i++)
    {
        cout<<v[i]<<" ";
    }

    return 0;
} 