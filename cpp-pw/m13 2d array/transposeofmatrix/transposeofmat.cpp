// #include <iostream>
// using namespace std;
// int main(int argc, char const *argv[])
// {
//     int arr[2][3] ;
//     int brr[3][2];

//     for (int i = 0; i < 2; i++)
//     {
//         for (int j = 0; j < 3; j++)
//         {
//             cin>>arr[i][j];
//         }
        
//     }

//     for (int i = 0; i < 3; i++)
//     {
//         for (int j = 0; j < 2; j++)
//         {
//             brr[i][j] = arr[j][i];
//         }
        
//     }

//    cout<<" transpose is \n";

//    for (int i = 0; i < 3; i++)
//     {
//         for (int j = 0; j < 2; j++)
//         {
//             cout<<brr[i][j]<<" ";
//         }
//         cout<<endl;
//     }

    
//     return 0;
// }

//without using 2 matrix
#include <iostream>
using namespace std;

int main() {
    int arr[2][3];

    // Input array elements
    cout << "Enter elements of the array (2x3):\n";
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            cin >> arr[i][j];
        }
    }

    cout << "Transpose is:\n";

    // Print transpose
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 2; j++) {
            cout << arr[j][i] << " ";
        }
        cout << endl; // Start a new line for each row
    }

    return 0;
}
