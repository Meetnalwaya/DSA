// LeetCode 1752. Check if Array Is Sorted and Rotated
// Difficulty: Easy
// Language: C++
// Submitted: 2026-12-25 16:36 UTC
// Runtime: 0 ms | Memory: 11.4 MB
// https://leetcode.com/problems/check-if-array-is-sorted-and-rotated/
// ---

class Solution {
public:
    bool check(vector<int>& nums) {
        int breakPoint = -1;

        for (int i = 1; i < nums.size(); i++) {
            if (nums[i - 1] > nums[i]) {
                breakPoint = i - 1;
            }
        }

        if (breakPoint != -1) {
            bool left = false;
            bool right = false;
            for (int i = 1; i <= breakPoint; i++) {
                if (nums[i - 1] > nums[i]) {
                    left = true;
                }
            }
            for (int i = breakPoint + 2; i < nums.size(); i++) {
                if (nums[i - 1] > nums[i]) {
                    right = true;
                }
            }

            if(left || right || nums[0] < nums[nums.size()-1]){
                return false;
            }
        }
        return true;
    }
};
