// LeetCode 509. Fibonacci Number
// Difficulty: Easy
// Language: C++
// Submitted: 2026-12-26 04:16 UTC
// Runtime: 12 ms | Memory: 7.6 MB
// https://leetcode.com/problems/fibonacci-number/
// ---

class Solution {
public:
    int fib(int n) {
        if(n == 0 || n == 1){
            return n;
        }

        return fib(n-1) + fib(n-2);
    }
};
