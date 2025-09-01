#include <iostream>
using namespace std;


class abc{
    public :

    int x;
    int *y;

    abc(int _x , int _y) : x(_x) , y(new int (_y)) {} 

    // default dumb constructor does shallow copy 
    // abc(const abc &obj){
    //     x = obj.x;
    //     y = obj.y;
    // }

    // //deep copy constructor
    // abc(const abc &obj){
    //     x = obj.x;
    //     y = new int (*obj.y);
    // }

    void print(){
        printf("x : %d \nptr y = %p\ncontent of y = %d \n\n",x,y,*y);
    }

    ~abc(){
        delete y;
    }

};


int main() {
    

    // abc a(1,2);
    // cout<<"print a"<<endl;
    // a.print();

    // abc b(a); //call hota hai copy constructor
    // cout<<"print b"<<endl;
    // b.print();

    // *b.y = 20;

    // cout<<"print a"<<endl;
    // a.print();

    // cout<<"print b"<<endl;
    // b.print();


    // problem of double free
    abc *a = new abc(1,2);
    abc b = *a;
    delete a;
    b.print();

    

    return 0;
}
