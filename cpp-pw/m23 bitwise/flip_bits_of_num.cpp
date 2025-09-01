#include <iostream>

using namespace std;

int main() {
    int num;
    cout << "Enter an integer: ";
    cin >> num;

    

    // Shift the number to the left by 1 bit (equivalent to multiplying by 2).
    num = num << 1;

    // Calculate the result (num*2 - 1)
    int ans = (num * 2) - 1;

    // Output the result
    cout << "Result: " << ans << endl;

    return 0;
}







