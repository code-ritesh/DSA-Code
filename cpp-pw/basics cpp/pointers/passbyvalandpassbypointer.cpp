// #include <iostream>
// using namespace std;

// // pass by pointers 

// void swap(int &a , int &b){ // by reference 
//     int temp = a;
//     a = b;
//     b = temp;
// }
// int main(int argc, char const *argv[])
// {
//     int x,y;
    

//     cin>>x>>y;
//     cout<<x<<" "<<y<<endl;
//     swap(x,y);
//     cout<<x<<" "<<y;
    
//     return 0;
// }

// using * opertaot
#include <iostream>
using namespace std;

void swap(int *a , int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
    return;
}
int main(int argc, char const *argv[])
{
    int x,y;
    

    cin>>x>>y;
    cout<<x<<" "<<y<<endl;
    swap(&x,&y);
    cout<<x<<" "<<y;
    
    return 0;
}