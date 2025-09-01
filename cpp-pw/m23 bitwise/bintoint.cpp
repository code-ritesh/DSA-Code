// #include <iostream>
// #include <cmath>
// using namespace std;

// int main(int argc, char const *argv[])
// {
//     string s;
//     cin>>s;
//     int n = s.size();

//     int ans = 0 ;

//     for (int  i = n-1; i >= 0; i--)
//     {
//         if (s[i] == '1')
//         {
//             ans += pow(2,n-i-1);
//         }

//         else if( s[i] == '0' ) continue;
//         else{
//             cout<<"not possible binary to int conversion\n";
//             return 0;
//         }
//     }

//     cout<<ans;
    

//     return 0;
// }

// using left shift operator
#include <iostream>
using namespace std;

int binaryToInt(string &s) {
    int ans = 0;
    int n = s.size();

    for(int i = n-1 ; i >= 0 ; i--){
        char ch = s[i];

        int num = ch - '0'; // ch - 48

        ans += num* (1<<(n-i-1));
    }

    return ans;
}

int main(int argc, char const *argv[]) {
    string s;
    cin >> s;

    cout<<binaryToInt(s);

    
}
