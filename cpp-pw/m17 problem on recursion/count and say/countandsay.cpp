// class Solution {
// public:
//     string countAndSay(int n) {
//         if (n==1) return "1";
//         string str = countAndSay(n-1);
//         // 33225551 = 23223511
//         string ans = "";
//         int freq = 1;

//         char ch = str[0];

//         for(int i = 1 ; i < str.length() ; i++){
//             char dh = str[i];

//             if(dh == ch){
//                 freq++;
//             }
//             else{
//                 ans += ( to_string(freq) + ch);
//                 freq = 1;
//                 ch = dh;
//             }
//         }

//         ans += ( to_string(freq) + ch); //to add the last 11 

//         return ans;


//     }
// };