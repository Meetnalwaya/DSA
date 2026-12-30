// LeetCode 507. Perfect Number
// Difficulty: Easy
// Language: C++
// Submitted: 2026-12-30 11:21 UTC
// Runtime: 2098 ms | Memory: 7.6 MB
// https://leetcode.com/problems/perfect-number/
// ---

class Solution {
public:
    bool checkPerfectNumber(int num) {
        bool result = false;
        int sum = 0;
        for (int i = 1; i < num; i++) {
            if (num % i == 0) {
                sum += i;
            }
        }
        if (sum == num) {
            result = "true";
        }

        return result;
    }
};
