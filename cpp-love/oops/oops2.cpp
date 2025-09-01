#include <iostream>
using namespace std;

// class animal{

//     public :

//     int age ;
//     string name;

//     public :

//     void eat(){
//         cout<<"eat"<<endl;
//     }
// };

// class dog : public animal{

// };



//operator overloading

class param{
public :
    int val ;


    void operator+(param &obj2){

        int v1 = this->val;

        int v2 = obj2.val;

        cout<<"answer of overloading is "<<v1 - v2<<endl;
    }
};

int main(int argc, char const *argv[])
{
    // dog d1;

    // d1.age = 5;
    // d1.name = "bruno";

    // d1.eat();

    // cout<<d1.age<<" "<<d1.name<<endl;


    param a , b;

    a.val = 10;
    b.val = 2;

    a + b;
    
    return 0;
}
