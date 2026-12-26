// LeetCode 125. Valid Palindrome
// Difficulty: Easy
// Language: C++
// Submitted: 2026-12-24 16:58 UTC
// Runtime: 1 ms | Memory: 9.8 MB
// https://leetcode.com/problems/valid-palindrome/
// ---

class Solution {
public:
    bool solve(string& s, int start, int end) {
        if (start >= end) {
            return true;
        }

        while (start < end && !isalnum(s[start])) {
            start++;
        }

        while (start < end && !isalnum(s[end])) {
            end--;
        }

        if (tolower(s[start]) != tolower(s[end])) {
            return false;
        }

        return solve(s, start + 1, end - 1);
    }

    bool isPalindrome(string s) {
        return solve(s, 0, s.size() - 1);
    }
};
