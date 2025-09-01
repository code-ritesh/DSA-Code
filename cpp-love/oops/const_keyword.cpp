#include <iostream>
using namespace std;

class abc{
    
};


int main(){

}

int main2(int argc, char const *argv[])
{
    // const int x = 5; //x is constant 
    // //intialisation can be done but cannot re-assign a value
    // cout<<x<<endl;


    // //2. const with pointers
    // const int *a  = new int(2); // const data with non const pointer
    // int const *a = new int(2); // same as 13
    // //*a = 20; //cannot change content of pointer 
    // cout<<*a<<endl;
    // delete a ; // to avoid memory leak
    // int b = 5;
    // a = &b; // pointer itself is reassigned
    // cout<<*a<<endl; 


    // // 3. pointer const , non const data
    // int *const a =  new int(2);
    // cout<<*a<<endl;
    // *a = 20;
    // cout<<*a<<endl;
    // int b = 50;
    // a = &b ; // nhi chalega const pointer
    // cout<<*a<<endl; 

    // // 4 const data const pointer
    // const int *const a = new int(10);
    // cout<<*a<<endl;
    // //*a = 50;
    // int b = 100;
    // //a = &b;
    // cout<<*a<<endl;

    
    return 0;
}
