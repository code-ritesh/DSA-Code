#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;



int main(int argc, char const *argv[])
{
    vector <string> v;

    v.push_back("flower");
    v.push_back("flight");
    v.push_back("flow");

    sort( v.begin() , v.end());

    
    
    return 0;
}