#include <iostream>
#include <string>
using namespace std;

class rectangle{
    private :
    int l ;
    int b;

    public :
    //setter
    void setlength(int len){
        l = len;
    }

    void setbre(int breadth){
        b = breadth;
    }

    // getter 

    int getlenght(){
        return l;
    }

    int getbreadth(){
        return b;
    }

    // other member function

    void area(){
        cout<<"area is "<<l*b<<endl;
    }
    void peri(){
        cout<<"perimeter is "<<2*(l+b)<<endl;
    }

};

int main(int argc, char const *argv[])
{
    rectangle v1;

    v1.setlength(5);
    v1.setbre(10);

    cout<<v1.getlenght()<<endl;
    cout<<v1.getbreadth()<<endl;

    v1.area();
    v1.peri();
    return 0;
}
