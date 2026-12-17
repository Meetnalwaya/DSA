// LeetCode 66. Plus One
// Difficulty: Easy
// Language: C++
// Submitted: 2026-12-17 16:29 UTC
// Runtime: 0 ms | Memory: 11.4 MB
// https://leetcode.com/problems/plus-one/
// ---

class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int carry = 0;
        for (int i = digits.size() - 1; i >= 0; i--) {
            int ele = digits[i];
            if (i == digits.size() - 1 && ele + 1 == 10) {
                digits[i] = 0;
                carry = 1;
            } else if (carry) {
                ele = ele + 1;
                if (ele == 10) {
                    carry = 1;
                    digits[i] = 0;
                } else {
                    digits[i] = ele;
                    return digits;
                }
            } else {
                ele = ele + 1;
                digits[i] = ele;
                return digits;
            }
        }

        if (carry) {
            vector<int> ans;
            ans.push_back(1);
            for (auto digit : digits) {
                ans.push_back(digit);
            }
            return ans;
        }
        return digits;
    }
};
