
#include <iostream>
#include <vector>
using namespace std;

void reversepart(int i , int j , vector <int> &v){
    while (i <= j)
    {
        int temp = v[i];
        v[i] = v[j];
        v[j] = temp ;
        i++;
        j--;
    }
    

}

int main(int argc, char const *argv[])
{
    int k = 3;
    int n ;
    cin>>n;
    vector<int> a(n);

    
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    if ( k > n)
    {
        k = k%n;
    }
    

    // main lines
    reversepart(0,n-k-1,a);
    reversepart(n-k,n-1,a);
    reversepart(0,n-1,a);

    for (int i = 0; i < n; i++)
    {
        cout<<a[i]<<" ";
    }

    return 0;
}