#include <iostream>
using namespace std;

void print_permutation(string &str , int i){

    if(i >= str.length( ) ){
        cout<<str<<" ";
        return;
    }

    //swapping 
    for (int j = i ; j < str.length(); j++)
    {
        swap(str[i] , str[j] );

        // rec call
        print_permutation(str, i+ 1);

        //backtracking = to create original input string
        swap(str[i] , str[j] );
    }
    
}

int main() {
    
    string str = "abc";
    int i = 0 ;

    print_permutation(str,i);

    return 0;
}