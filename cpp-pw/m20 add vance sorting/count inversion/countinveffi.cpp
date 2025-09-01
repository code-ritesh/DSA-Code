#include <iostream>
#include <vector> 
using namespace std;



// just main code otherwise all is smae is merge sort

int inversion( vector <int> &a , vector <int> &b ){
    int count = 0 ;
    int i = 0; //a
    int j = 0 ; // b

    while ( i < a.size() && j < b.size())
    {
        if( a[i] > b[j]){
             count += (a.size() - i);
             j++;
        }
        else{
            
             i++;
        }
    }

    return count;
    
}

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

    if( j == n2){
        while (i < n1) {
        res[k] = a[i];
        i++;
        k++;
    }
    }

    if ( i == n1)
    {
        while (j < n2) {
        res[k] = b[j];
        j++;
        k++;
    }
    }
    
}

int  mergesort(vector<int>& v) {
    int count = 0 ;
    int n = v.size();
    if (n <= 1) return 0;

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
    count += mergesort(a);
    count += mergesort(b);

    // count the inversion

    count += inversion(a,b);

    //sort 2 vector 

    merge2vector(a, b, v);
    a.clear();
    b.clear(); 

    return count ;

    
}


int main(int argc, char const *argv[])
{
    int arr[ ] = { 5,1,3,0,4,9,6}; //4 + 1+ 1 +1 = 7

    int n = sizeof(arr)/sizeof(arr[0]);

    

    for (int  i = 0; i < n; i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    

    vector <int> v(arr,arr+n);

    cout<<mergesort(v);



    return 0;
}