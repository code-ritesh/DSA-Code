#include <iostream> //sum of element
using namespace std;
int main(int argc, char const *argv[])
{
    int arr[10];

    for (int i = 0; i < 10; i++)
    {
        cout<<"enter your "<<i+1<<" marks  :";
        cin>>arr[i];
    }


    int sum = 0 ;

    for (int i = 0; i < 10; i++)
    {
        sum += arr[i];
        
    }


    printf("sum of array is %d",sum);
    
    return 0;
}