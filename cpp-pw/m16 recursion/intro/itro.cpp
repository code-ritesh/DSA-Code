#include <iostream> // fun calling itself
using namespace std;

void fun(int n){
    if (n==0)
    {
        return;
    }
    
    cout<<"hello"<<endl;
    fun(n-1);
}

int main(int argc, char const *argv[])
{
    fun(5);
    return 0;
}
