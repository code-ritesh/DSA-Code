// #include <string>
// #include <iostream> //for duplicate element
// #include <vector>
// using namespace std;

// // int n = 3;

// void generate(string s,int n ){

//     if(n == s.length()){
//         cout<<s<<endl;
//         return;
//     }

//     generate(s +'0',n);
//     generate(s+ '1',n);
// }
// int main()
// {
//     int n ;
//     cin>>n;

//     generate("",n);;

//     return 0;
// }

// without con ones
#include <string>
#include <iostream> //for duplicate element
#include <vector>
using namespace std;

// int n = 3;

void generate(string s, int n)
{

    if (n == 0)
    {
        cout << s << endl;
        return;
    }

    generate(s + '0', n - 1);
    if (s == "")
    {

        generate(s + '1', n - 1);
    }
    else if (s[s.length() - 1] == '0')
    {
        generate(s + '1', n - 1);
    }
}
int main()
{
    int n;
    cin >> n;

    generate("", n);
    ;

    return 0;
}