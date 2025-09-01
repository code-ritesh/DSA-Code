// #include <iostream>
// using namespace std;
// int main(int argc, char const *argv[])
// {
//     int n ;
//     int m ;
//     cin>>m;
//     cin>>n;

//     int arr[m][n];

//     for (int i = 0; i < m; i++)
//     {
//         for(int j = 0 ; j < n ; j++){
//             cin>>arr[i][j];
//         }
//     }


//     for (int i = 0; i < m; i++)
//     {
//         if( i % 2 == 0){
//             for(int j = 0 ; j < n ; j++){
//                 cout<<arr[i][j];
//             }
//         }
//         else{
//             for(int j = n-1 ; j >=0 ;j--){
//                 cout<<arr[i][j]<<" ";
//             }
//         }
//     }
    
    

    
//     return 0;
// }

//oppo trend
#include <iostream>
using namespace std;
int main(int argc, char const *argv[])
{
    int n ;
    int m ;
    cin>>m;
    cin>>n;

    int arr[m][n];

    for (int i = 0; i < m; i++)
    {
        for(int j = 0 ; j < n ; j++){
            cin>>arr[i][j];
        }
    }


    for (int i = 0; i < m; i++)
    {
        if( i % 2 != 0){
            for(int j = 0 ; j < n ; j++){
                cout<<arr[i][j]<<" ";
            }
        }
        else{
            for(int j = n-1 ; j >=0 ;j--){
                cout<<arr[i][j]<<" ";
            }
        }
    }
    
    

    
    return 0;
}

