#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

bool compare(int a , int b){
    return a > b; // for descending

    //for ascending  a < b
}

int main() {
    
    vector <int> a = {5,3,1,2,4};

    sort(a.begin() , a.end() , compare);

    for (int i = 0; i < a.size(); i++)
    {
        cout<<a[i]<<endl;
    }
    

    return 0;
}