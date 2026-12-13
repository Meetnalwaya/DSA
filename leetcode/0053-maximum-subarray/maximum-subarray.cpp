// LeetCode 53. Maximum Subarray
// Difficulty: Medium
// Language: C++
// Submitted: 2026-12-13 07:04 UTC
// Runtime: 0 ms | Memory: 71.6 MB
// https://leetcode.com/problems/maximum-subarray/
// ---


class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxi = INT_MIN; // Stores maximum subarray sum found so far
        int temp = 0;       // Stores current subarray sum

        for(int i = 0; i < nums.size(); i++){

            // If previous sum is negative, discard it.
            // A negative sum will only decrease our future sum.
            temp = max(temp, 0);

            // Add current element to the running sum.
            temp += nums[i];

            // Update maximum sum found so far.
            maxi = max(temp, maxi);

            /*
                DRY RUN:
                nums = {-2, 1, -3, 4, -1, 2, 1, -5, 4}

                i    nums[i]    temp    maxi
                --------------------------------
                0      -2        -2      -2
                1       1         1       1
                2      -3        -2       1
                3       4         4       4
                4      -1         3       4
                5       2         5       5
                6       1         6       6
                7      -5         1       6
                8       4         5       6

                Maximum subarray = {4, -1, 2, 1}
                Maximum sum = 6
            */
        }

        return maxi; // Final maximum subarray sum
    }
};
