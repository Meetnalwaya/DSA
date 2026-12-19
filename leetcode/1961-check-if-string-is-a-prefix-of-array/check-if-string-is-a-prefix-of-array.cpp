// LeetCode 1961. Check If String Is a Prefix of Array
// Difficulty: Easy
// Language: C++
// Submitted: 2026-12-19 13:58 UTC
// Runtime: 0 ms | Memory: 16.6 MB
// https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/
// ---

class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string ans = "";

        for(int i = 0; i < words.size(); i++){
            ans += words[i];

            if(ans == s){
                return true;
            }

            if(ans.length() >= s.length()){
                return false;
            }
        }

        return false;
    }
};
