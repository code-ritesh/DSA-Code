// #include <iostream>
// #include <string>
// #include <algorithm>
// using namespace std;

// int main(int argc, char const *argv[])
// {
//     string s;
//     getline(cin, s);
//     int n = s.length();

//     int max_count = 0;

//     // Calculate maximum frequency
//     for (int i = 0; i < n; i++)
//     {
//         char ch = s[i];
//         int count = 1;
//         for (int j = i + 1; j < n; j++) // corrected loop condition
//         {
//             if (s[j] == s[i])
//             {
//                 count++;
//             }
//         }

//         if (count > max_count)
//         {
//             max_count = count;
//         }
//     }

//     // Output characters with maximum frequency
//     for (int i = 0; i < n; i++)
//     {
//         char ch = s[i];
//         int count = 1;
//         for (int j = i + 1; j < n; j++) // corrected loop condition
//         {
//             if (s[j] == s[i])
//             {
//                 count++;
//             }
//         }

//         if (count == max_count)
//         {
//             cout << ch << " " << max_count << endl;
            
//         }
//     }

//     return 0;
// }


// method 2
#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
using namespace std;

int main(int argc, char const *argv[])
{
    string s;
    getline(cin, s);
    int n = s.length();

    vector <int> arr(26,0);

// assign 0 t0 26 index
    for (int  i = 0; i < n; i++)
    {
        char ch = s[i];
        int ascii = (int) ch ;
        arr[ascii - 97]++;
    }
    

    // find max occurence 
    int mx = 0 ;
    for (int  i = 0; i < n; i++)
    {
        if (arr[i] > mx)
        {
            mx = arr[i];
        }
        
    }


//max occurencee print
    for (int  i = 0; i < n; i++)
    {
        if (arr[i] == mx)
        {
            int ascii = i+97;
            char ch = (char)ascii;
            cout<<mx<<" "<<ch;
        }
        
    }



    return 0;
}
