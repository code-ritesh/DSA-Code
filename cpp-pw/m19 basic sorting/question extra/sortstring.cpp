#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main()
{
    string s;
    getline(cin,s);

    int n = s.length();

    string ans = "";

    for (int  i = 0; i < s.length(); i++)
    {
        if( s[i] >= 'X'){
            // ans.push_back(s[i]);
        ans += s[i];
        }
    }


    // sort( ans.begin(),ans.end()); //built in

    // bubble sort
    for (int i = 0; i < n-1; i ++) // n-1passes
    {
        // transvesre
        for (int j = 0; j < n-1-i; j++)
        {
            if ( s[j] >= 'X')
            {
                swap(s[j], s[j + 1]);
            } //n-1-i passes 
        }
    }


        cout<<ans;
    
    
    
    return 0;
}