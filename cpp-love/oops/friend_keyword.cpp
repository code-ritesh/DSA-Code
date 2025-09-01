#include <iostream>
using namespace std;

class a{
    private :
    int x;

    public:

    a(int i) : x(i){};

    int get_x() const {
        return x;
    }

    void set_x(int _val)  {
        x = _val;
    }

    friend class b ;

    // friend function

    friend void print(const a &);
};

class b{
    public :

    void print(const a &obj){
        cout<<obj.x<<endl;
    }
};


    void print(const a &obj){
        cout<<obj.x<<endl;
    }


int main() {
    

    a o1(5);
    b o2;

    // o2.print(o1);


    print(o1);

    return 0;
}