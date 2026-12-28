// LeetCode 344. Reverse String
// Difficulty: Easy
// Language: C++
// Submitted: 2026-12-28 06:00 UTC
// Runtime: 0 ms | Memory: 27.3 MB
// https://leetcode.com/problems/reverse-string/
// ---

class Solution {
public:
    void solve(vector<char>&s, int start, int end){
        if(start >= end){
            return;
        }

        swap(s[start], s[end]);
        solve(s, start+1, end-1);
    }
    void reverseString(vector<char>&s) {
        solve(s, 0, s.size()-1);
    }
};
