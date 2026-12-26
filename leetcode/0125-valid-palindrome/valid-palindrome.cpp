// LeetCode 125. Valid Palindrome
// Difficulty: Easy
// Language: C++
// Submitted: 2026-12-24 16:58 UTC
// Runtime: 0 ms | Memory: 9.7 MB
// https://leetcode.com/problems/valid-palindrome/
// ---

class Solution {
public:
    bool alphaNum(char c){
         if((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || (c >= '0' && c <= '9') ){
            return true;
         }
         return false;
    }
    bool isPalindrome(string s) {
        if(s.size() == 0) return true;
        int i = 0;
        int j = s.size()-1;

        while(i < j){
           while(i < j && !alphaNum(s[i])){
            i++;
           }
           while(j > i && !alphaNum(s[j])){
            j--;
           }

           if(tolower(s[i]) != tolower(s[j])){
            return false;
           }
           i++;
           j--;
        }
        return true;
    }
};
