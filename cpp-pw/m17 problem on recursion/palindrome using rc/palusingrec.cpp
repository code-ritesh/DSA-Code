// #include <iostream>
// #include <vector>
// #include <string>
// using namespace std;

// bool ispal(string s){
//     int i = 0 ;
//     int j = s.length() - 1;

//     while (i<=j)
//     {
//         if( s[i] != s[j]) return false;
//         i++;
//         j--;
//     }
    
//     return true;

// }


// int main() {
    
//     string s ;
//     getline(cin , s);

//     cout<<ispal(s);

//     return 0;
// }


// using rec

#include <iostream>
#include <vector>
#include <string>
using namespace std;

bool ispal(string s , int i , int j){
    if( i>j ) return true;
    if(s[i] != s[j]) return false;

    else return ispal(s,i+1,j-1);

}


int main() {
    
    string s ;
    getline(cin , s);

    cout<<ispal(s , 0 , s.length() - 1);

    return 0;
}