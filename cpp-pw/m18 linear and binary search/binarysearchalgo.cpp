#include <iostream>
using namespace std;
#include <vector>
// work in sorted array better time and space complexity logn work on index


class Solution {
public:
    int search(vector<int>& nums, int target) {
        int low = 0;

        int high = nums.size()-1;

        int  flag = -1; // not present

        while( low <= high){
            int mid = (low + high)/2;

            if(nums[mid] == target ) return mid;
            if( nums[mid] < target) low = mid + 1;
            if( nums[mid] > target ) high = mid-1;
        }

        return -1;
    }
};