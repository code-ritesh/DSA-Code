// #include <iostream>
// using namespace std;

// int fact(int n){
//     int f = 1;

//     for (int i = 1; i <= n; i++)
//     {
//         f = f* i;
//     }
    
//     return f;

// }

// int combination(int n , int r){
//     int c = fact(n) / (fact(r) * fact(n-r));

//     return c;
// }

// int main(int argc, char const *argv[])
// {
//     int n , r;
//     cin>>n;

//     for (int  i = 0; i <= n; i++)
//     {
//         for (int j = 0; j <= i; j++)
//         {
//             cout<<combination(i,j)<<" ";
//         }
//         cout<<endl;
//     }
    

    

//     return 0;
// }

//optimised 
#include <iostream>
using namespace std;

int main(int argc, char const *argv[])
{
    int n ;
    cin>>n;

   for (int i = 0; i <= n; i++) {
        int current = 1; // Initialize current to 1 for the first element in the row

        for (int j = 0; j <= i; j++) {
            cout << current << " ";

            // Calculate next value using binomial coefficient formula C(i, j) = C(i, j-1) * (i-j+1) / j
            current = current * (i - j) / (j + 1);
        }

        cout << endl;
    }
    

    

    return 0;
}