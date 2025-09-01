#include <iostream>
using namespace std;

void print_sub(string str  ,string output , int i ){
    // base case

    if(i >= str.length() ){
        cout<<output<<endl;
        return ;
    }

    //exclude
    print_sub(str , output , i + 1);

    // include 
    output.push_back(str[i]);
    print_sub(str , output , i + 1);
}

int main() {
    
    string str = "abc";
    int i = 0 ;

    string output = "";

    print_sub(str,output , i);

    return 0;
}