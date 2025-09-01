#include <iostream>
using namespace std;

int char_str(string &str , char key , int i){

    if(i >= str.length() ) return -1;

    if(str[i] == key ) return i;

    char_str(str , key , i + 1 );
}

int main() {
    string str = "hello world";
    char key = 'd';
    int i = 0 ;

    int ans = char_str(str , key , i);

    cout<<ans<<endl;

    return 0;
}