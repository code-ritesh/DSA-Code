#include <iostream>
#include <string>
using namespace std;

//method 2
int findmaxpowof_2(int n){
    
    n = n | (n >> 1);
    n = n | (n >> 2);
    n = n | (n >> 4);
    n = n | (n >> 8);
    n = n | (n >> 16);
    
    // Add 1 to n and shift right by 1 to get the highest power of 2 less than or equal to n
    // return (n + 1) >> 1; // use this too

    return (n+1)/2;
}

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    int temp = num;

    // This loop will clear the lowest set bit of num until num becomes 0
    while (num != 0) {
        temp = num;
        num = num & (num - 1);
    }

    // temp now contains the highest power of 2 less than or equal to the original num
    cout << "Highest power of 2 less than or equal to the original number: " << temp << endl;

    // max power of 2 just greater than temp
    cout << "Max power of 2 just greater than the highest power of 2: " << temp * 2 << endl;

    // Since num has become 0, we need to reset it to the original number for the next operation
    num = temp;

    int ans = findmaxpowof_2(num);
    cout << "Maximum power of 2 less than or equal to the original number (using findmaxpowof_2): " << ans << endl;

    return 0;
}
