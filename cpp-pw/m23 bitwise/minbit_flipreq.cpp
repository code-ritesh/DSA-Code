#include <iostream>

using namespace std;

int main() {
    int x = 23; // one number to another by flipping min bits
    int y = 31;

    // using xor

    cout<<__builtin_popcount(x^y)<<endl;


    // using and 

    int differingBits = x ^ y;
     int relevantBits = (x | y);
    int andResult = differingBits & relevantBits;

    // Count the number of bits that are different and relevant
    int numberOfFlips = __builtin_popcount(andResult);

    cout << "Number of bits to flip to convert " << x << " to " << y << ": " << numberOfFlips << endl;

    return 0;
}