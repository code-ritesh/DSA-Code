// #include <iostream>
// using namespace std;

// void fandlnumber(int x , int &firstno , int &lastno){
//     lastno = x % 10;

//     while (x > 9)
//     {
//         x /= 10;
//     }
    

//     firstno = x;


// }


// int main(int argc, char const *argv[])
// {
//     int x;
//     cin>>x;

//     int firstdigit = 0 ;
//     int lastdigit = 0;

//     fandlnumber(x ,firstdigit,lastdigit);

//     cout<<firstdigit<<" "<<lastdigit;
    
//     return 0;
// }


#include <iostream>
using namespace std;

void findFirstAndLastDigit(int x, int &firstDigit, int &lastDigit) {
    // Handle negative numbers
    if (x < 0) {
        x = -x;  // Make x positive for easier manipulation
    }

    // Find the last digit
    lastDigit = x % 10;

    // Find the first digit
    firstDigit = x;
    while (firstDigit >= 10) {
        firstDigit /= 10;
    }
}

int main() {
    int x;
    cout << "Enter an integer: ";
    cin >> x;

    int firstDigit, lastDigit;

    findFirstAndLastDigit(x, firstDigit, lastDigit);

    cout << "First Digit: " << firstDigit << endl;
    cout << "Last Digit: " << lastDigit << endl;

    return 0;
}
