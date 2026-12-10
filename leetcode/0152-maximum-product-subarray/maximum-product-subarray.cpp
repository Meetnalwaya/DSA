// LeetCode 152. Maximum Product Subarray
// Difficulty: Medium
// Language: C++
// Submitted: 2026-12-10 06:27 UTC
// Runtime: 0 ms | Memory: 17.8 MB
// https://leetcode.com/problems/maximum-product-subarray/
// ---

class Solution {
public:
    int maxProduct(vector<int>& arr) {
        int n = arr.size(); // size of array.

        int pre = 1, suff = 1;
        int ans = INT_MIN;
        for (int i = 0; i < n; i++) {
            if (pre == 0)
                pre = 1;
            if (suff == 0)
                suff = 1;
            pre *= arr[i];
            suff *= arr[n - i - 1];
            ans = max(ans, max(pre, suff));
        }
        return ans;
    }
};
