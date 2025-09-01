#include <iostream>
#include <string>
using namespace std;

string intToBinary(int n) {
    if (n == 0) return "0";

    string binary = "";
    while (n > 0) {
        if( n % 2 == 0) binary += "0";
        else binary += "1";

        n/=2;
    }

    
    return binary;
}

int main() {
    int num;
    cout << "Enter an integer: ";
    cin >> num;

    string binaryRepresentation = intToBinary(num);
    cout << "Binary representation: " << binaryRepresentation << endl;

    return 0;
}
