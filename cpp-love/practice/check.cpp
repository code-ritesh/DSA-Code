// #include <iostream>
// #include <cmath>
// using namespace std;

// int main() {
//     int n, m;
//     cin >> n >> m;

//     int count = 0;

//     for (int i = 2; i < n; i++) {
//         if (count >= m) return 0;  // Stop once we've printed m primes

//         bool isprime = true;

//         // Check if `i` is prime
//         for (int j = 2;  j <=  sqrt(i) ; j++) {
//             if (i % j == 0) {
//                 isprime = false;
//                 break;
//             }
//         }

        
//         if (isprime) {
//             cout << i << endl;
//             count++;
//         }
//     }

//     return 0;
// }


//password

// #include <iostream>
// using namespace std;

// int main() {
    
//     string user , password;
//     getline(cin , user);
//     getline(cin , password);

//     if(password.length() < 6){
//         cout<<"too short"<<endl;
//         return 0;
//     }

//     bool is_digit = true;
    

//     for(int i = 0 ; password[i] != '\0' ; i++){
//         char x = password[i];

        
//         if(!isdigit(x)){
//             is_digit = false;
//         }

//     }

//     if(!is_digit){
//         cout<<"no digit "<<endl;
//         return 0;
//     }

//     cout<<"correct";



//     return 0;
// }


// prime factor of number 2 3 4 5 7

// #include <iostream>
// using namespace std;

// int main() {
//     int n;

    
//     cout << "Enter a number: ";
//     cin >> n;

//     // Check for factor 2 (the smallest prime)
//     while (n % 2 == 0) {
//         cout << 2 << endl;  // Print 2 as a factor
//         n /= 2;  // Divide n by 2 to remove the factor
//     }

//     // Check for odd factors starting from 3 upwards
//     for (int i = 3; i  <= n ; i += 2) {  
//         while (n % i == 0) {  // While i divides n
//             cout << i << endl;  
//             n /= i;  // Divide n by i to remove the factor
//         }
//     }

//     // If the remaining number is greater than 2, it is prime
//     if (n > 2) {
//         cout << n << endl;  // Print the remaining prime factor
//     }

//     return 0;
// }

// // binary to decimal

// #include <iostream>
// #include <cmath>
// using namespace std;

// int main() {
    
//     string s;
//     cin>>s;

//     int ans = 0 ;

//     for(int i = s.length() - 1 ; i >= 0 ; i--){
//         if(s[i] == '1') ans += pow(2 , s.length() - 1 - i );
//     }

//     cout<<ans;

//     return 0;
// }

// //gcd  lcm

// #include <iostream>
// using namespace std;

// int main() {
//     int a, b;
//     cin >> a >> b;

//     // Determine the smaller of the two numbers
//     int minVal = (a < b) ? a : b;

//     // Find GCD
//     int gcd = 1;
//     for (int i = minVal; i >= 1; i--) { // Check from minVal down to 1
//         if (a % i == 0 && b % i == 0) {
//             gcd = i; // Update GCD
//             cout << "GCD is " << gcd << endl;
//             break; // No need to check smaller divisors
//         }
//     }

//     // Calculate LCM using the formula: LCM = (a * b) / GCD
//     int lcm = (a * b) / gcd;
//     cout << "LCM is " << lcm << endl;

//     return 0;
// }

// count palindrome word in string 
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

// Function to check if a string is a palindrome
bool palindrome(string s) {
    int l = 0, r = s.size() - 1;
    while (l < r) {
        if (tolower(s[l]) != tolower(s[r])) {
            return false;
        }
        l++;
        r--;
    }
    return true;
}

int main() {
    string s;
    cout << "Enter a string: ";
    getline(cin, s); // Read the input string

    int count = 0; // Count of palindrome words

    for (int i = 0; s[i] != 0; i++) {
        string word = "";

        // Extract a word
        while (s[i] != ' ' && s[i] != 0) {
            if (isalnum(s[i])) { // Add only alphanumeric characters
                word += tolower(s[i]); // Normalize to lowercase
            }
            i++;
        }

        // Check if the extracted word is a palindrome
        if (!word.empty() && palindrome(word)) {
            count++;
            cout << "Palindrome word found: " << word << endl;
        }
    }

    cout << "Total palindrome words: " << count << endl;

    return 0;
}



