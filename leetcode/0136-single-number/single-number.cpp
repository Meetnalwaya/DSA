// LeetCode 136. Single Number
// Difficulty: Easy
// Language: C++
// Submitted: 2026-12-31 06:27 UTC
// Runtime: 0 ms | Memory: 20.6 MB
// https://leetcode.com/problems/single-number/
// ---

class Solution {
public:
    int singleNumber(vector<int>& nums) {

        int ans = nums[0];

        for (int i = 1; i < nums.size(); i++) {
            ans = ans ^ nums[i];
        }

        return ans;
    }
};
