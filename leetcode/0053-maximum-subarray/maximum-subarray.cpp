// LeetCode 53. Maximum Subarray
// Difficulty: Medium
// Language: C++
// Submitted: 2026-12-13 06:59 UTC
// Runtime: 0 ms | Memory: 71.5 MB
// https://leetcode.com/problems/maximum-subarray/
// ---

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxi = INT_MIN;
        int temp = 0;

        for(int i = 0; i<nums.size(); i++){
            temp = max(temp, 0);
            temp += nums[i];
            maxi = max(temp, maxi);
        }

        return maxi;
    }
};
