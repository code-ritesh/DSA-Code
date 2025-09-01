#include <iostream>
using namespace std;

class abc
{

public:
    static int x, y;

    static void print() 
    {

        cout << x << " " << y << endl;
    }
};

int abc::x;
int abc::y; // necessary for static

int main()
{
    abc o1;
    o1.x = 1;
    o1.y = 2;

    abc::x = 55;
    abc:: y = 110;
    o1.print();

    abc o2;
    o2.x = 10;
    o2.y = 20;

    o1.print();
    // o2.print();

    //another way
    abc::print();
    return 0;
}