// LeetCode 2104. Sum of Subarray Ranges
// Difficulty: Medium
// Language: C++
// Submitted: 2026-12-20 17:41 UTC
// Runtime: 14 ms | Memory: 14 MB
// https://leetcode.com/problems/sum-of-subarray-ranges/
// ---

class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            int mini = nums[i];
            int maxi = nums[i];

            for (int j = i; j < n; j++) {
                mini = min(mini, nums[j]);
                maxi = max(maxi, nums[j]);

                ans += maxi - mini;
            }
        }

        return ans;
    }
};
