// class Solution {
// public:

//     void nextPermutation(vector<int>& nums) {
//         int n = nums.size();
//         //1 find pivot inx
//         int idx = -1;
//         for(int i = n-2 ; i>=0;i--){
//            if(nums[i] < nums[i+1]){
//             idx = i;
//             break;
//            }
//         }

//         if(idx == -1){ // if array is greatest 
//             reverse(nums.begin(), nums.end());
//             return;
//         }

//         //2 sorting / reverse after pivtol index
//         reverse(nums.begin()+(idx +1) , nums.end());

//         // 3 find the just greater than idx elel
//         int j = -1;
//         for(int i = idx+1 ; i <n ; i++){
//             if(nums[i] > nums[idx]){
//                 j = i;
//                 break;
//             }
//         }


//         // 4 swap idx with j;
//         int temp = nums[idx];
//         nums[idx] = nums[j];
//         nums[j] = temp;
//     }
// };